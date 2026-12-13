// 功能：功能未能确认；函数体调用了 FUN_0048659c、FUN_00484bca。
// 名称：FUN_004ab9ac
// 地址：0x4ab9ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ab9ac(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0048659c(param_1,0x2e);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00484bca(param_2,0x2a);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_004842d4(param_1,param_2,*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10));
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
