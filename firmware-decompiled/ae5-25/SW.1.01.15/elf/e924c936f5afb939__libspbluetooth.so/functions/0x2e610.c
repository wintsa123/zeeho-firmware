// 功能：实现 btSrvTest_setTxPackageType：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueTooth::btSrvTest_setTxPackageType、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btSrvTest_setTxPackageType
// 地址：0x2e610
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_setTxPackageType(spbt::BTTxPackageType) */

undefined4
spbt::BpBlueTooth::btSrvTest_setTxPackageType
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrvTest_setTxPackageType",0x241,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
