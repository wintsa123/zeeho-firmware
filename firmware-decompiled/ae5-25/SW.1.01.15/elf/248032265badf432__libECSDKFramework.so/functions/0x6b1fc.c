// 功能：Json::Features::all，构造默认 JSON 解析特性集合并返回其内容。
// 名称：all
// 地址：0x6b1fc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Features::all() */

undefined4 Json::Features::all(void)

{
  undefined4 local_10 [2];

  Features((Features *)local_10);
  return local_10[0];
}
