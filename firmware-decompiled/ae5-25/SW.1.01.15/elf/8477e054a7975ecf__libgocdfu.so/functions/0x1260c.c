// 功能：将调用转交给 UpgradeHostConnectReq，不传入参数。
// 名称：smStart
// 地址：0x1260c
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void smStart(void)

{
  UpgradeHostConnectReq();
  return;
}
