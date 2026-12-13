// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010dd6e
// 地址：0x10dd6e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010dd6e(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _DAT_000004e4;
  if ((_DAT_000001ac == 0) && (_DAT_000004b8 == 0)) {
    uVar2 = thunk_EXT_FUN_1003c564(param_1);
    return uVar2;
  }
  *(byte *)(_DAT_000004e4 + 0xdd) = *(byte *)(_DAT_000004e4 + 0xdd) & 0xfe;
  (*(code *)0x120a18)(0xa0,iVar1,0);
  (*(code *)0x5f726576)(param_1);
  return 0;
}
