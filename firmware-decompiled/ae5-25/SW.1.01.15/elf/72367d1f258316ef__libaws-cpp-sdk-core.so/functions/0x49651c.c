// 功能：功能未能确认；函数体调用了 FUN_00495558、FUN_004f7fdc。
// 名称：s2n_config_free
// 地址：0x49651c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_config_free(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  FUN_00495558(param_1);
  iVar1 = FUN_004f7fdc(&local_c,0x100);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
