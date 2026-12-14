// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001261c、spnetwork::SPWifiManager::create、std::__cxx11::string::_M_dispose，操作全局量 DAT_00013172，返回处理结果。
// 名称：FUN_00012b9c
// 地址：0x12b9c
// 组件：nw_control
// 反编译器：Ghidra 12.2

undefined4 FUN_00012b9c(void)

{
  undefined4 uVar1;
  string asStack_28 [28];

  FUN_0001261c(asStack_28,&DAT_00013172);
  uVar1 = spnetwork::SPWifiManager::create(asStack_28);
  std::__cxx11::string::_M_dispose();
  return uVar1;
}
