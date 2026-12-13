// 功能：功能未能确认；可见对 LogPrint 的调用。
// 名称：destroy
// 地址：0x1491c
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::SPVideoUiRender::destroy(video::SPVideoUiRender*) */

void video::SPVideoUiRender::destroy(SPVideoUiRender *param_1)

{
  LogPrint("<1>[-lvideo][%s %s %s %d] INF: ","","SPVideoUiRender.cpp","destroy",0x2c,".\n");
  if (param_1 == (SPVideoUiRender *)0x0) {
    LogPrint("<3>[-lvideo][%s %s %s %d] ERR: ","","SPVideoUiRender.cpp","destroy",0x30,
             "render is null\n");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))(param_1);
  return;
}
