// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039a98、FUN_00039474，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039b14
// 地址：0x39b14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00039b14(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = -1;
  uVar2 = 0;
  iVar3 = param_2 + 0x3c0;
  while( true ) {
    if (*(uint *)(param_2 + 0xa78) <= uVar2) {
      if (iVar1 == 0) {
        FUN_00039a98(param_1,param_2);
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
      return iVar1;
    }
    iVar1 = FUN_00039474(param_1,param_2,iVar3);
    if (iVar1 != 0) break;
    uVar2 = uVar2 + 1;
    iVar1 = 0;
    iVar3 = iVar3 + 0xac;
  }
  return iVar1;
}
