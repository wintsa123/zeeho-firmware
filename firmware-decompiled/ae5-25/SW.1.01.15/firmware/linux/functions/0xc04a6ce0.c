// 功能：处理自动挂载完成：校验临时挂载引用计数后尝试用 do_add_mount（附加 MNT_LOCKED 0x100 标志）把它挂到目标路径，冲突返回 -EBUSY；失败时持 namespace_sem 将临时挂载从 mount 链表摘除，再两次 mntput_no_expire 释放引用并返回错误码
// 名称：finish_automount
// 地址：0xc04a6ce0
// 组件：Linux
// 反编译器：Ghidra 12.2

int finish_automount(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  if ((uint)param_1[5] < 2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a6d54);
    (*pcVar1)();
  }
  iVar3 = *param_2;
  piVar5 = param_1 + -4;
  if ((param_1[1] == *(int *)(iVar3 + 4)) && (*param_1 == param_2[1])) {
    iVar3 = -0x28;
  }
  else {
    iVar3 = do_add_mount(piVar5,param_2,*(uint *)(iVar3 + 8) | 0x100,iVar3,param_4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  piVar6 = param_1 + 0x10;
  if (piVar6 != (int *)param_1[0x10]) {
    down_write(&DAT_c08199b4);
    iVar2 = param_1[0x10];
    piVar4 = (int *)param_1[0x11];
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    param_1[0x10] = (int)piVar6;
    param_1[0x11] = (int)piVar6;
    namespace_unlock();
  }
  if (param_1 != (int *)0x0) {
    if (param_1[0x23] != 0) {
      param_1[0x23] = 0;
    }
    mntput_no_expire(piVar5);
    if (param_1[0x23] != 0) {
      param_1[0x23] = 0;
    }
    mntput_no_expire(piVar5);
  }
  return iVar3;
}
