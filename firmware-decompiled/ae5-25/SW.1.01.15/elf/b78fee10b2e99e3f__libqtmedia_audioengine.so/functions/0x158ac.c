// 功能：功能未能确认；函数体调用了 FUN_00015088。
// 名称：FUN_000158ac
// 地址：0x158ac
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000158ac(undefined4 *param_1,int param_2)

{
  *param_1 = *(undefined4 *)(param_2 + 0xc);
  FUN_00015088();
  return param_1;
}
