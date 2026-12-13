// 功能：功能未能确认；可见对 get_kernel_pages 的调用。
// 名称：get_kernel_page
// 地址：0xc046b32c
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_kernel_page(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_c = 0x1000;
  uStack_10 = param_1;
  get_kernel_pages(&uStack_10,1,param_2,param_3);
  return;
}
