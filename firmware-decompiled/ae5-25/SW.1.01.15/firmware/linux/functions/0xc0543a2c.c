// 功能：功能未能确认；可见对 swiotlb_sync_single、sg_next 的调用。
// 名称：swiotlb_sync_sg_for_device
// 地址：0xc0543a2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void swiotlb_sync_sg_for_device(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (0 < param_3) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      swiotlb_sync_single(param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),
                          param_4,1);
      param_2 = sg_next(param_2);
    } while (param_3 != iVar1);
  }
  return;
}
