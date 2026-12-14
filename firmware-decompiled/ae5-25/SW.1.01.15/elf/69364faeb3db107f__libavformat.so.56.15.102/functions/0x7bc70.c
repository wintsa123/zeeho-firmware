// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007ba9c，操作全局量 LAB_0007bc90，根据条件分支处理，返回处理结果。
// 名称：FUN_0007bc70
// 地址：0x7bc70
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007bc70(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  pcVar4 = (code *)param_1[4];
  if (param_3 == (int *)0x0) {
    if (pcVar4 == (code *)0x0) {
      return -1;
    }
  }
  else {
    iVar3 = *param_3;
    if (pcVar4 == (code *)0x0) {
      return -1;
    }
    if (iVar3 != 0) goto LAB_0007bc90;
  }
  if (param_1[7] != -1) {
    local_1c = 0;
    iVar3 = (*pcVar4)(*param_1,param_1[3],*(undefined4 *)(param_1[1] + param_1[7] * 4),param_2,
                      &local_1c,0,0,0,0);
    return iVar3;
  }
  iVar3 = 0;
LAB_0007bc90:
  if (param_4 < 0xc) {
    return -1;
  }
  iVar1 = FUN_0007ba9c(iVar3,param_4,&local_24,auStack_2c,&local_28,&local_20,&local_1c);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = 0;
  if (local_20 != 0) {
    if (((param_1[6] == local_24) && (param_1[5] == local_1c)) && (param_1[7] == local_28)) {
      uVar2 = 0;
    }
    else {
      param_1[6] = local_24;
      uVar2 = 1;
      param_1[5] = local_1c;
    }
  }
  param_1[7] = local_28;
  if (local_28 < (int)param_1[2]) {
    iVar3 = (*(code *)param_1[4])
                      (*param_1,param_1[3],*(undefined4 *)(param_1[1] + local_28 * 4),param_2,
                       &local_1c,iVar3 + iVar1,param_4 - iVar1,0,uVar2);
    return iVar3;
  }
  param_1[7] = 0xffffffff;
  return -1;
}
