// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000251f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00025240
// 地址：0x25240
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00025240(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((param_2 < *(ushort *)(param_1 + 0x74)) && (param_3 < *(ushort *)(param_1 + 0x50))) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8 + 4);
    iVar5 = *(int *)(*(int *)(param_1 + 0x58) + param_3 * 8 + 4);
    iVar3 = *(int *)(*(int *)(param_1 + 0x58) + param_3 * 8) -
            *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8);
    iVar4 = iVar5 - iVar1;
    if (iVar3 == 0 && iVar4 == 0) {
      iVar1 = 0x4000;
      iVar4 = 0;
    }
    else if (param_4 << 0x1f < 0) {
      iVar1 = iVar1 - iVar5;
      iVar4 = iVar3;
    }
    else {
      iVar1 = iVar3;
    }
    FUN_000251f0(iVar1,iVar4,param_5,param_5 + 2);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    if (*(char *)(param_1 + 0x231) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x86;
      return 1;
    }
  }
  return uVar2;
}
