// 功能：功能未能确认。
// 名称：iunique
// 地址：0xc04a21b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iunique(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;

  do {
    uVar1 = _DAT_c0844848;
    if (_DAT_c0844848 <= param_2) {
      uVar1 = param_2 + 1;
    }
    _DAT_c0844848 = uVar1 + 1;
    puVar2 = (undefined4 *)*DAT_c08009c4;
    while( true ) {
      if ((puVar2 == (undefined4 *)0x0) || (puVar2 == (undefined4 *)&DAT_00000078)) {
        return;
      }
      if ((puVar2[-0x15] == uVar1) && (param_1 == puVar2[-0x17])) break;
      puVar2 = (undefined4 *)*puVar2;
    }
  } while( true );
}
