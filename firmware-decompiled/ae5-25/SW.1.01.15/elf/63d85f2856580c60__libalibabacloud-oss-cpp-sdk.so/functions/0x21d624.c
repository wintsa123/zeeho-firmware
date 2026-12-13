// 功能：功能未能确认；函数体调用了 FUN_0021f576、FUN_002200b8。
// 名称：FUN_0021d624
// 地址：0x21d624
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d624(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  while (iVar1 = FUN_0021f576(&local_10,&local_c), 1 < iVar1) {
    FUN_002200b8(&local_10);
    FUN_0021d988(local_c,local_10,local_10,param_3);
  }
  return;
}
