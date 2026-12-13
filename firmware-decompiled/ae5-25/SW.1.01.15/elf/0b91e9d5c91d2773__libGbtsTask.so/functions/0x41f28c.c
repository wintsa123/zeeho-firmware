// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041f28c
// 地址：0x41f28c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041f28c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _DAT_53500004;
  if ((_DAT_04b40000 == 0) && (_DAT_04e00004 == 0)) {
    uVar2 = thunk_EXT_FUN_b4031002(param_1);
    return uVar2;
  }
  *(byte *)(_DAT_53500004 + 0xdd) = *(byte *)(_DAT_53500004 + 0xdd) & 0xfe;
  (*_DAT_53500000)(0xa0,iVar1,0);
  (*_DAT_32d00001)(param_1);
  return 0;
}
