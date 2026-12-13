// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00429094
// 地址：0x429094
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429094(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = (uint)_DAT_0000000f;
  uVar5 = (uint)_DAT_0000002f;
  if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
    iVar1 = uVar4 + _DAT_0000000d + uVar5;
  }
  else {
    iVar1 = thunk_EXT_FUN_b403100a((uint)_DAT_0000000d,3);
    iVar1 = iVar1 + uVar4 + uVar5;
  }
  uVar2 = thunk_EXT_FUN_b403100a(iVar1);
  uVar2 = thunk_EXT_FUN_b403100a(uVar2,0xfffffffe);
  uVar3 = thunk_EXT_FUN_b403100a(param_2,5);
  uVar3 = thunk_EXT_FUN_b403100a(uVar3,0xfffffffe);
  thunk_EXT_FUN_b403100a(uVar3,uVar2);
  return;
}
