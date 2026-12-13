// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004291f6
// 地址：0x4291f6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004291f6(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    (*_DAT_7c440001)(0,0x2d8,_DAT_7090e035 & 8,0x85);
    return;
  }
  iVar1 = thunk_EXT_FUN_b403100a(_DAT_02600009);
  uVar2 = thunk_EXT_FUN_b403100a(iVar1 * 100,(uint)(_DAT_0260000d >> 2) + iVar1);
  FUN_004290e2(param_1,uVar2);
  _DAT_02600009 = 0;
  _DAT_0260000d = 0;
  iVar1 = (*_DAT_48fe0001)();
  _DAT_02600005 = iVar1 + 0xa0U & 0xfffffff;
  return;
}
