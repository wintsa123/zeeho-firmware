// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e6a8c
// 地址：0x3e6a8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003e6a8c(int param_1)

{
  int iVar1;
  int local_18;
  ushort local_14;
  undefined6 local_10;

  if ((**(byte **)(param_1 + 0x30) & 1) == 0) {
    iVar1 = 0x148;
  }
  else {
    iVar1 = (uint)*(ushort *)(*(byte **)(param_1 + 0x30) + 0xc) * 8 + 0x70;
  }
  local_10 = thunk_EXT_FUN_b4031008((iVar1 + 0x15e) * 0x10,&DAT_0a400000);
  (*_DAT_09c40001)();
  (*_DAT_09c40001)(&local_18,&local_10);
  if (_DAT_6b9c0001 == local_18) {
    if (local_14 <= _DAT_6b9c0005) {
      return 1;
    }
  }
  else if ((_DAT_6b9c0001 - local_18 & 0xfffffffU) < 0x26e00800) {
    return 1;
  }
  return 0;
}
