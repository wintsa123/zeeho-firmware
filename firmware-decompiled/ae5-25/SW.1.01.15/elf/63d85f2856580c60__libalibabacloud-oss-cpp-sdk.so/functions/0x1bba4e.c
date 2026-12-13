// 功能：功能未能确认；函数体调用了 FUN_001c4ddc、FUN_001bc180。
// 名称：FUN_001bba4e
// 地址：0x1bba4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bba4e(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [12];

  uVar1 = FUN_001c4ddc(param_1);
  FUN_001bc180(auStack_18,uVar1);
  iVar2 = FUN_001bc474(auStack_18);
  if (iVar2 == 0) {
    uVar1 = FUN_001bc45c(auStack_18);
  }
  else {
    uVar1 = 0xffffffff;
  }
  FUN_001bc242(auStack_18);
  return uVar1;
}
