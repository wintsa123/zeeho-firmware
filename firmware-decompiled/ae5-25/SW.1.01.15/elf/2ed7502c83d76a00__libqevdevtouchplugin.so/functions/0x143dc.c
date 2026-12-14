// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000143ce、QHashData::firstNode。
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
