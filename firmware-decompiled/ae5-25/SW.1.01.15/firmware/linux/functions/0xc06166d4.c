// 功能：功能未能确认；可见对 printk 的调用。
// 名称：sock_register
// 地址：0xc06166d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_register(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 < 0x2b) {
    if (*(int *)(&DAT_c0800d3c + *param_1 * 4) == 0) {
      *(int **)(&DAT_c0800d3c + *param_1 * 4) = param_1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffef;
    }
    printk(&DAT_c0783804,*param_1);
  }
  else {
    uVar1 = 0xffffff97;
    printk(&DAT_c07837e4,*param_1,0x2b);
  }
  return uVar1;
}
