// 功能：功能未能确认；可见对 QHashData::firstNode 的调用。
// 名称：FUN_000143dc
// 地址：0x143dc
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_000143dc(undefined4 *param_1)

{
  FUN_000143ce();
  QHashData::firstNode((QHashData *)*param_1);
  return;
}
