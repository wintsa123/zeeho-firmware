// 功能：功能未能确认；函数体调用了 FUN_0021d8c0、FUN_00220088。
// 名称：FUN_0021d5c0
// 地址：0x21d5c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d5c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  local_20[0] = param_4;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  FUN_0021d8c0(param_1,param_2,local_20);
  local_c = local_18;
  while (iVar1 = FUN_00220088(&local_c,&local_1c), iVar1 != 0) {
    iVar1 = FUN_0021d7aa(local_20,local_c,local_14);
    if (iVar1 != 0) {
      FUN_0021d988(local_14,local_18,local_c,local_20);
    }
    FUN_0021e516(&local_c);
  }
  return;
}
