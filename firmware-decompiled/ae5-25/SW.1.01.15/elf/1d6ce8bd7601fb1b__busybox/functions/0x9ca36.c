// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0009d99a、FUN_0009c450、FUN_0009f522，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009ca36
// 地址：0x9ca36
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009ca36(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = param_3;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  param_3 = param_3 * param_2;
  if (*(int *)(param_4 + 0x4c) < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0009c3ae(param_4);
  }
  iVar2 = *(int *)(param_4 + 4);
  *(uint *)(param_4 + 0x48) = *(uint *)(param_4 + 0x48) - 1 | *(uint *)(param_4 + 0x48);
  if (iVar2 == *(int *)(param_4 + 8)) {
    uVar4 = param_3;
  }
  else {
    uVar3 = *(int *)(param_4 + 8) - iVar2;
    if (param_3 <= uVar3) {
      uVar3 = param_3;
    }
    FUN_0009d99a(param_1,iVar2,uVar3);
    *(uint *)(param_4 + 4) = *(int *)(param_4 + 4) + uVar3;
    uVar4 = param_3 - uVar3;
    param_1 = param_1 + uVar3;
  }
  while( true ) {
    if (uVar4 == 0) {
      if (iVar1 != 0) {
        FUN_0009c450(param_4);
      }
      return uVar5;
    }
    iVar2 = FUN_0009f522(param_4);
    if ((iVar2 != 0) || (iVar2 = (**(code **)(param_4 + 0x20))(param_4,param_1,uVar4), iVar2 == 0))
    break;
    param_1 = param_1 + iVar2;
    uVar4 = uVar4 - iVar2;
  }
  if (iVar1 != 0) {
    FUN_0009c450(param_4);
  }
  return (param_3 - uVar4) / param_2;
}
