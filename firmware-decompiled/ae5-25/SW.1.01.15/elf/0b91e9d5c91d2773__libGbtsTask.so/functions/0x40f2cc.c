// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040f2cc
// 地址：0x40f2cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0040f2cc(undefined4 param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint local_18;

  puVar2 = (undefined1 *)0x0;
  local_18 = param_4;
  iVar1 = (*_DAT_50e40001)(&local_18);
  if ((iVar1 == 0) || (puVar2 = (undefined1 *)(*_DAT_50e40001)(), puVar2 == (undefined1 *)0x0)) {
    (*_DAT_5084100b)(local_18 & 0xff);
  }
  else {
    *(undefined4 *)(puVar2 + 0x164) = param_3;
    (*_DAT_39440001)(puVar2);
    puVar2[1] = (undefined1)local_18;
    *puVar2 = 0;
    *(undefined1 **)(*(int *)(puVar2 + 0x164) + (local_18 & 0xff) * 4 + 0x98) = puVar2;
    *(ushort *)(*(int *)(puVar2 + 0x164) + (local_18 & 0xff) * 2 + 0x88) = DAT_5084100b | 1;
    thunk_EXT_FUN_b403100a(puVar2 + 0x180,param_1);
    *(undefined2 *)(puVar2 + 0x2f6) = param_2;
  }
  return puVar2;
}
