// 功能：实现 all：处理相关业务逻辑；调用 Json::Features::all、Features，返回处理结果。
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
