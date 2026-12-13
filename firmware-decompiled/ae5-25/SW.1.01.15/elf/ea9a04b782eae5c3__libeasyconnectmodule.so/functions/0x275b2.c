// 功能：APPListener：处理 InputCancel 事件。
// 名称：onInputCancel
// 地址：0x275b2
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onInputCancel() */

void __thiscall APPListener::onInputCancel(APPListener *this)

{
                    /* WARNING: Could not recover jumptable at 0x000275b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0x30))();
  return;
}
