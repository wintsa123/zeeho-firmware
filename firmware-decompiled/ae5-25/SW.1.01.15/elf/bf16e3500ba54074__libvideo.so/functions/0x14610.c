// 功能：功能未能确认；可见对 LogPrint 的调用。
// 名称：destroy
// 地址：0x14610
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::SPVideoDecoder::destroy(video::SPVideoDecoder*) */

void video::SPVideoDecoder::destroy(SPVideoDecoder *param_1)

{
  LogPrint("<1>[-ldecoder][%s %s %s %d] INF: ","","SPVideoDecoder.cpp","destroy",0x29,".\n");
  if (param_1 == (SPVideoDecoder *)0x0) {
    LogPrint("<3>[-ldecoder][%s %s %s %d] ERR: ","","SPVideoDecoder.cpp","destroy",0x2d,
             "m is null\n");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001464c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x24))(param_1);
  return;
}
