// 功能：功能未能确认；可见对 seq_open 的调用。
// 名称：ioports_open
// 地址：0xc0421a24
// 组件：Linux
// 反编译器：Ghidra 12.2

void ioports_open(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = seq_open(param_2,&PTR_r_start_1_c06cff64);
  if (iVar1 == 0) {
    *(undefined **)(*(int *)(param_2 + 0x78) + 0x48) = &DAT_c0807858;
  }
  return;
}
