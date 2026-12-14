// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b22ac、FUN_00020f40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bde4
// 地址：0x2bde4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002bde4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x48);
  iVar1 = *(int *)(param_1 + 0xe4);
  if ((iVar2 == 0) && (iVar2 = *(int *)(param_1 + 0xec), iVar2 != 0)) {
    iVar1 = iVar2;
  }
  iVar1 = FUN_000b22ac(iVar1,1,param_3,iVar2,param_4);
  if (iVar1 != 0) {
    FUN_00020f40(*(undefined4 *)(param_1 + 0xa80));
    *(int *)(param_1 + 0xa80) = iVar1;
  }
  return;
}
