// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x98 处的操作。
// 名称：FUN_001aa9e6
// 地址：0x1aa9e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001aa9e6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;

  iVar1 = std::operator&(param_7,8);
  if (iVar1 != 0) {
    *(undefined1 *)(param_2 + 0x98) = 0;
  }
  iVar1 = std::operator&(param_7,0x10);
  if (iVar1 != 0) {
    *(undefined1 *)(param_2 + 0x99) = 0;
  }
  FUN_001aaf1a(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}
