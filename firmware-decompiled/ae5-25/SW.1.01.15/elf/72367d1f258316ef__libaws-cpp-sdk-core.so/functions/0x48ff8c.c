// 功能：功能未能确认；函数体调用了 FUN_00484bca。
// 名称：FUN_0048ff8c
// 地址：0x48ff8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0048ff8c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00484bca(param_2,*(byte *)(param_1 + 0xab) / 10,
                       (uint)*(byte *)(param_1 + 0xab) * -0x33333333);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00484bca(param_2,(uint)*(byte *)(param_1 + 0xab) % 10);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
