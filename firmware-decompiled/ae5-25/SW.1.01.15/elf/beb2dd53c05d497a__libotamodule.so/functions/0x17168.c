// 功能：功能未能确认；升级服务 slots_errorUnZIP 中可见停止定时器。
// 名称：slots_errorUnZIP
// 地址：0x17168
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_errorUnZIP() */

void __thiscall OTAModule::slots_errorUnZIP(OTAModule *this)

{
  if ((*(int *)(this + 0x18) != 0) && (-1 < *(int *)(*(int *)(this + 0x18) + 8))) {
    QTimer::stop();
  }
  errorUnZIP(this);
  return;
}
