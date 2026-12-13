// 功能：功能未能确认；可见调用方 s2n_config_set_session_tickets_onoff。
// 名称：FUN_00496334
// 地址：0x496334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00496334(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x50) != 0) {
    uVar2 = FUN_004fd0e2(param_1 + 0x50);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    uVar2 = FUN_004fd0e2(param_1 + 0x54);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
  }
  return 0;
}
