// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：swiotlb_bounce
// 地址：0xc0543218
// 组件：Linux
// 反编译器：Ghidra 12.2

void swiotlb_bounce(int param_1,int param_2,size_t param_3,int param_4)

{
  if (param_4 == 1) {
    mmiocpy((void *)(param_2 + 0x7f000000),(void *)(param_1 + 0x7f000000),param_3);
    return;
  }
  mmiocpy((void *)(param_1 + 0x7f000000),(void *)(param_2 + 0x7f000000),param_3);
  return;
}
