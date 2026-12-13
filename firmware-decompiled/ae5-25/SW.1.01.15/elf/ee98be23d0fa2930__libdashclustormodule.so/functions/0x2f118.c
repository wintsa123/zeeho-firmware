// 功能：功能未能确认；可见对 DashClustorModule::final 的调用。
// 名称：final
// 地址：0x2f118
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorPlugin::final() */

undefined4 __thiscall DashClustorPlugin::final(DashClustorPlugin *this)

{
  if (*(int *)(this + 0x10) != 0) {
    DashClustorModule::final();
  }
  return 0;
}
