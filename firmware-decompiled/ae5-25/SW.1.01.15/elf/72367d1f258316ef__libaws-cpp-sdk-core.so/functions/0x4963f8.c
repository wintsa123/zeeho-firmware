// 功能：功能未能确认；函数体调用了 FUN_00504a74、FUN_004f7fdc。
// 名称：s2n_config_free_dhparams
// 地址：0x4963f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_config_free_dhparams(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 4) == 0) ||
     (iVar1 = FUN_00504a74(*(undefined4 *)(param_1 + 4)), -1 < iVar1)) {
    iVar1 = FUN_004f7fdc(param_1 + 4,4);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
