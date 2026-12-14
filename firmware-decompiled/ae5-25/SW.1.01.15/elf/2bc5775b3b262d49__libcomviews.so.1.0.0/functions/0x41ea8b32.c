// 功能：输出 libqrencode API 版本号（主/次/修订为 3/3/1）。
// 名称：QRcode_APIVersion
// 地址：0x41ea8b32
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRcode_APIVersion(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 3;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 3;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 1;
  }
  return;
}
