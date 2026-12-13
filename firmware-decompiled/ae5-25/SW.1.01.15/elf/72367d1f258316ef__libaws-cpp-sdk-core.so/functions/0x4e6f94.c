// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_004e6f94
// 地址：0x4e6f94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e6f94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_4a0 [1172];

  memset(auStack_4a0,0,0x490);
  iVar1 = FUN_00515720(auStack_4a0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00513b34(auStack_4a0,param_1,param_2,param_3,param_4);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  FUN_005161f4(auStack_4a0);
  return uVar2;
}
