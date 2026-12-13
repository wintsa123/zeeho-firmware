// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040210a
// 地址：0x40210a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040210a(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = param_1 * 0x7c;
  uVar1 = (uint)*(byte *)(iVar3 + _DAT_79540000 + 0x72);
  if ((uVar1 == 0) ||
     (puVar2 = (undefined1 *)(*_DAT_3a300005)(uVar1 + 3), puVar2 == (undefined1 *)0x0)) {
    return 0;
  }
  *puVar2 = 0;
  puVar2[1] = (char)param_1;
  puVar2[2] = *(undefined1 *)(iVar3 + _DAT_79540000 + 0x72);
  thunk_EXT_FUN_b403100a
            (puVar2 + 3,iVar3 + _DAT_79540000 + 0x71,*(undefined1 *)(iVar3 + _DAT_79540000 + 0x72));
  (*_DAT_177c0005)(puVar2,&DAT_177c0005);
  (*_DAT_05200001)(DAT_02f90001,0x80000000);
  return 1;
}
