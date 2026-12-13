// 功能：功能未能确认；函数体调用了 FUN_0021d7aa、FUN_0021e516。
// 名称：FUN_0021d71a
// 地址：0x21d71a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021d71a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18[0] = param_4;
  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  while( true ) {
    while (iVar2 = FUN_0021d7aa(local_18,local_c,local_14), iVar2 != 0) {
      FUN_0021e516(&local_c);
    }
    FUN_002200b8(&local_10);
    while (iVar2 = FUN_0021d7aa(local_18,local_14,local_10), iVar2 != 0) {
      FUN_002200b8(&local_10);
    }
    cVar1 = FUN_00220088(&local_c,&local_10);
    if (cVar1 != '\x01') break;
    FUN_002200da(local_c,local_10);
    FUN_0021e516(&local_c);
  }
  return local_c;
}
