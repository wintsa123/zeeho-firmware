// 功能：功能未能确认；可见对 Features 的调用。
// 名称：all
// 地址：0x1723dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Features::all() */

undefined4 Json::Features::all(void)

{
  undefined4 local_10 [2];

  Features((Features *)local_10);
  return local_10[0];
}
