// 功能：实现 savespeech：处理相关业务逻辑；调用 copys。
// 名称：savespeech
// 地址：0x18338
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void savespeech(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  copys(0x2ca54,history,0x14a);
  copys(param_1,0x2cc70,0x3c);
  copys(0x2cc34,param_1,0x3c,param_4);
  return;
}
