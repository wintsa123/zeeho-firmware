// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00429d7e
// 地址：0x429d7e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429d7e(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  _DAT_02f80035 = _DAT_ac400001;
  _DAT_02f80039 = _DAT_ac400005;
  _DAT_02f8003d = _DAT_ac400009;
  _DAT_02f80041 = _DAT_ac40000d;
  _DAT_02f80045 = _DAT_ac400011;
  _DAT_02f80049 = _DAT_ac400015;
  _DAT_02f8004d = _DAT_ac400019;
  _DAT_02f80051 = _DAT_ac40001d;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((uVar2 & 1) == 1);
  }
  _DAT_0c480001 = (_DAT_0c480001 << 1 | uVar2) >> 1;
  _DAT_ac40000d = 0;
  _DAT_ac400011 = 0;
  _DAT_ac400015 = 0;
  _DAT_ac400019 = 0;
  _DAT_ac40001d = 0;
  if (_DAT_8f8ce02b < 0x17) {
    iVar3 = (uint)_DAT_8f8ce02b * 8;
    iVar4 = *(int *)(&DAT_0ad40000 + iVar3);
    if (((iVar4 != 0) &&
        (((((&DAT_0ad40004)[iVar3] == '\0' || ((&DAT_0ad40004)[iVar3] == '\x02')) &&
          (*(int *)(iVar4 + 0x14) != 0)) &&
         ((iVar3 = *(int *)(*(int *)(iVar4 + 0x14) + 0x164), iVar3 != 0 &&
          (*(byte *)(iVar3 + 0x1c) < 5)))))) &&
       (iVar3 == *(int *)(&DAT_0ad40000 + (uint)*(byte *)(iVar3 + 0x1c) * 4))) {
      if (((*(char *)(iVar3 + 0xde) != '\0') || (*(char *)(iVar3 + 0xdf) != '\0')) ||
         (*(char *)(iVar3 + 0xe0) == '\x01')) {
        FUN_00429aa6();
        iVar3 = (*_DAT_78080001)();
        if (0x8000000 < (_DAT_02f8000d - iVar3 & 0xfffffff)) {
          if ((uint)_DAT_7808000b <= (_DAT_02f80009 & 0xffff)) {
            FUN_00429c5a(*(undefined4 *)(iVar4 + 0x14));
          }
          _DAT_02f80005 = 0;
          _DAT_02f80009 = 0;
          _DAT_02f8000d = 0;
          _DAT_02f80011 = 0;
          iVar3 = (*_DAT_78080001)();
          iVar4 = thunk_EXT_FUN_b403100a((uint)_DAT_78080009 << 5,10);
          _DAT_02f8000d = iVar3 + iVar4 & 0xfffffff;
        }
      }
    }
  }
  return;
}
