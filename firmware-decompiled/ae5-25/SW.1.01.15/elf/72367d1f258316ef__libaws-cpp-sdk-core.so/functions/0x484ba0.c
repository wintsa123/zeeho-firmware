// 功能：功能未能确认；可见调用方 s2n_connection_get_alert。
// 名称：FUN_00484ba0
// 地址：0x484ba0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00484ba0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_004831bc(param_1,param_2,1);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
