// 功能：实现 UpgradeHostDisconnectReq：清理、释放相关资源或注销对象；调用 FUN_00012148。
// 名称：UpgradeHostDisconnectReq
// 地址：0x12334
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void UpgradeHostDisconnectReq(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = 0x70103;
  uStack_8 = param_3;
  FUN_00012148(&local_c);
  return;
}
