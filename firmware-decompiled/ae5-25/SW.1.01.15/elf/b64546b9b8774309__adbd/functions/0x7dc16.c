// 功能：功能未能确认；函数体调用了 FUN_0003fbe0、FUN_00040112。
// 名称：FUN_0007dc16
// 地址：0x7dc16
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007dc16(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;

  if ((*(int *)(param_1 + 0x54) == 0) ||
     (iVar1 = FUN_0003fbe0(*(undefined4 *)(param_1 + 0x54)), iVar1 == 0)) {
    return 0;
  }
  for (local_c = 0; iVar2 = FUN_00040112(iVar1), local_c < iVar2; local_c = local_c + 1) {
    iVar2 = FUN_00040136(iVar1,local_c);
    FUN_0002963a(iVar2 + 0x10,1,3,"x509_vfy.c",0x757);
  }
  return iVar1;
}
