// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：sp_spinand_write_buf
// 地址：0xc05b3648
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_spinand_write_buf(int param_1,void *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xec);
  mmiocpy((void *)(*(int *)(iVar1 + 0x5b0) + *(int *)(iVar1 + 0x5a8)),param_2,param_3);
  *(size_t *)(iVar1 + 0x5a8) = *(int *)(iVar1 + 0x5a8) + param_3;
  return;
}
