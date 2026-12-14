// 功能：实现 action_public_str：处理相关业务逻辑；操作全局量 PTR_s_ACT_PUB_BSSCOEXIST_0011afec，根据条件分支处理，返回处理结果。
// 名称：action_public_str
// 地址：0x265b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined * action_public_str(uint param_1)

{
  if (0x21 < param_1) {
    param_1 = 0x22;
  }
  return (&PTR_s_ACT_PUB_BSSCOEXIST_0011afec)[param_1];
}
