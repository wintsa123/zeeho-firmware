// 功能：插件收尾 final：模块实例非空时调用 DashClustorModule::final，始终返回 0。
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
