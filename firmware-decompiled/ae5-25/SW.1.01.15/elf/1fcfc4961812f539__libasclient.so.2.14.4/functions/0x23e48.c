// 功能：功能未能确认；可见对 audioPrint 的调用。
// 名称：unDuck
// 地址：0x23e48
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::unDuck(int) */

undefined4 ClientSink::unDuck(int param_1)

{
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSink.cpp","unDuck",0x243,
             "The API was deprecated, please call SPAudioSetting duck and unduck API\n");
  return 0;
}
