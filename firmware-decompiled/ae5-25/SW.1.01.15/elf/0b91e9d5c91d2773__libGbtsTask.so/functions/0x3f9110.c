// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f9110
// 地址：0x3f9110
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f9110(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;

  (*_DAT_17a40001)(0x20);
  uVar3 = 0;
  do {
    puVar2 = (undefined1 *)0xcb380001;
    while( true ) {
      thunk_EXT_FUN_48fb100a(puVar2,0x38);
      thunk_EXT_FUN_48fb100a(&DAT_b5300005,0x4c);
      iVar1 = uVar3 * 0x28;
      *(undefined4 *)(&DAT_02600001 + iVar1) = 0;
      *(undefined4 *)(&DAT_02600005 + iVar1) = 0;
      *(undefined4 *)(&DAT_02600009 + iVar1) = 0;
      *(undefined4 *)(&DAT_0260000d + iVar1) = 0;
      *(undefined4 *)(&DAT_02600011 + iVar1) = 0;
      *(undefined4 *)(iVar1 + 0x2600015) = 0;
      *(undefined4 *)(iVar1 + 0x2600019) = 0;
      *(undefined4 *)(iVar1 + 0x260001d) = 0;
      *(undefined4 *)(iVar1 + 0x2600021) = 0;
      uVar3 = uVar3 + 1 & 0xff;
      *(undefined4 *)(iVar1 + 0x2600025) = 0;
      if (1 < uVar3) {
        thunk_EXT_FUN_48fb100a(0xad680000,0x24b80001);
        thunk_EXT_FUN_48fb100a(0xad680000,0x7c8);
        _DAT_17d00005 = 0;
        _DAT_17d00009 = 0;
        _DAT_17d0000d = 0;
        _DAT_17d00011 = 0;
        _DAT_17d00015 = 0;
        _DAT_17d00019 = 0;
        _DAT_17d0001d = 0;
        _DAT_17d00021 = 0;
        (*_DAT_42700000)();
        (*_DAT_17a40001)();
        DAT_72e40001 = 0;
        return;
      }
      if (uVar3 == 0) break;
      puVar2 = &DAT_7a380005;
    }
  } while( true );
}
