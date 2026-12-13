// 功能：功能未能确认；可见对 vprintk 的调用。
// 名称：diagLog
// 地址：0xc0415488
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 diagLog(int param_1,undefined4 param_2)

{
  if (param_1 <= DAT_c08056f0) {
    vprintk(param_2);
  }
  return 0;
}
