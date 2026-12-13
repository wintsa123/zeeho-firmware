// 功能：功能未能确认；函数体调用了 FUN_0021f576、FUN_0021d480。
// 名称：FUN_0021d314
// 地址：0x21d314
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d314(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  iVar1 = FUN_0021f576(&local_10,&local_c);
  if (iVar1 < 0x11) {
    FUN_0021d480(local_c,local_10,param_3);
  }
  else {
    uVar2 = FUN_0021eaec(&local_c,0x10);
    FUN_0021d480(local_c,uVar2,param_3);
    uVar2 = FUN_0021eaec(&local_c,0x10);
    FUN_0021d562(uVar2,local_10,param_3);
  }
  return;
}
