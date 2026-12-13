// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000abcb8
// 地址：0xabcb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000abcb8(int param_1)

{
  int iVar1;
  dword local_18;
  ushort local_14;
  undefined6 local_10;

  if ((**(byte **)(param_1 + 0x30) & 1) == 0) {
    iVar1 = 0x148;
  }
  else {
    iVar1 = (uint)*(ushort *)(*(byte **)(param_1 + 0x30) + 0xc) * 8 + 0x70;
  }
  local_10 = thunk_EXT_FUN_10097f84((iVar1 + 0x15e) * 0x10,5000);
  (*(code *)0x11e)();
  (*(code *)0xe4)(&local_18,&local_10);
  if (local_18 == 0x17) {
    if (local_14 < 0x478d) {
      return 1;
    }
  }
  else if ((0x17 - local_18 & 0xfffffff) < 0x8000000) {
    return 1;
  }
  return 0;
}
