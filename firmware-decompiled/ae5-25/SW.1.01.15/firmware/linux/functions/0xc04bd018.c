// 功能：功能未能确认；可见对 truncate_setsize、fput 的调用。
// 名称：put_aio_ring_file
// 地址：0xc04bd018
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_aio_ring_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc4);
  if (iVar2 == 0) {
    return;
  }
  truncate_setsize(*(undefined4 *)(iVar2 + 0x10),param_2,0,0);
  iVar1 = *(int *)(*(int *)(iVar2 + 0x10) + 0x20);
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  fput(iVar2,extraout_r1,iVar1,param_4);
  return;
}
