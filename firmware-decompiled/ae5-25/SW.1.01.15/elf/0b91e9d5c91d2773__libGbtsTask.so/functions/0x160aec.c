// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015a2bc、FUN_0015c830、FUN_0015ed1c、__stack_chk_fail，操作全局量 LAB_00160b8e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00160aec
// 地址：0x160aec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00160aec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (((*(byte *)(param_1 + 0x58) & 0x7f) != 0x10) && (*(char *)(param_1 + 0xcf) != '\x01')) {
    if (*(char *)(param_1 + 0xcf) != -1) {
      *(undefined1 *)(param_1 + 0xcf) = 4;
    }
    *(undefined1 *)(param_1 + 0xd0) = 4;
  }
  FUN_0015a2bc(param_1,param_4,param_2,param_3);
  FUN_0015c830(param_1,0);
  if (*(char *)(param_1 + 0xe) == '\x12') {
    iVar2 = *(int *)(param_1 + 0x78);
    (**(code **)(*(int *)(param_1 + 0xc4) + 0x40))
              (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18),*(undefined1 *)(iVar2 + 0x18),
               *(undefined2 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x1c));
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x1c) = 0;
  }
  else {
    if (*(char *)(param_1 + 0xc) == '\0') {
      if (iVar1 == __stack_chk_guard) {
        FUN_0015ed1c(param_1);
        return;
      }
      goto LAB_00160b8e;
    }
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00160b8e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
