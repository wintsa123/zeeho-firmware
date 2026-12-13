// 功能：功能未能确认；可见对 bio_put、bio_endio 的调用。
// 名称：bio_chain_endio
// 地址：0xc0517e90
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_chain_endio(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44);
  if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 8);
  }
  bio_put();
  bio_endio(iVar1);
  return;
}
