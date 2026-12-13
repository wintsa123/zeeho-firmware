// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004293f2
// 地址：0x4293f2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004293f2(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x300) << 0x1e < 0) &&
     ((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e) ||
      ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)))) {
    if ((((*(byte *)(param_1 + 0x2b6) & 1) == 0) ||
        (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) &&
       ((*(char *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23ffbb) == '\0' &&
        (DAT_39200009 == '\0')))) {
      iVar1 = (*_DAT_8fac0001)();
      if (0x18ff < (iVar1 - *(int *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23fff8) &
                   0xfffffffU)) {
        FUN_003f8478(param_1);
        DAT_39200009 = '\x01';
      }
    }
    iVar1 = (*_DAT_39200005)();
    if (((0x8000000 < (_DAT_3ca40005 - iVar1 & 0xfffffffU)) && (DAT_7c440003 != '\b')) &&
       (DAT_7c440003 != '\x04')) {
      _DAT_3ca40009 = FUN_00429094(param_1,_DAT_3ca40009);
      FUN_004291f6(param_1);
    }
    iVar1 = (*_DAT_39200005)();
    if (((0x8000000 < (_DAT_7c440005 - iVar1 & 0xfffffffU)) && (DAT_7c440003 != '\b')) &&
       (DAT_7c440003 != '\x04')) {
      _DAT_7c44001d = FUN_00429094(param_1,_DAT_7c44001d);
      (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x4000000);
    }
  }
  return;
}
