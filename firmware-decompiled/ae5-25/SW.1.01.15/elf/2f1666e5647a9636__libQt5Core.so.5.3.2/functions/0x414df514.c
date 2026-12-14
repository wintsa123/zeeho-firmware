// 功能：实现 available：处理相关业务逻辑；调用 QSemaphore::available、FUN_414de02c、FUN_414df438，返回处理结果。
// 名称：available
// 地址：0x414df514
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSemaphore::available() const */

undefined4 QSemaphore::available(void)

{
  int *in_r0;
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  FUN_414de02c(auStack_14,*in_r0);
  uVar1 = *(undefined4 *)(*in_r0 + 8);
  FUN_414df438(auStack_14);
  return uVar1;
}
