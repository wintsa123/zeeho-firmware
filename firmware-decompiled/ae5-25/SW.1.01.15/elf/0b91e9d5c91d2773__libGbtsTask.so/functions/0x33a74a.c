// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033a74a
// 地址：0x33a74a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033a74a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = param_2 + _DAT_0697a766;
  if (iVar3 < 9000) {
    FUN_00327da0(_DAT_0697a766 + -0xb965862,param_1,param_2,_DAT_0697a766,param_4);
    _DAT_f469a79a = iVar3;
    FUN_00327eb0();
    while (3 < _DAT_f469a7b0) {
      if ((2000 < _DAT_f45da7c2) && (iVar3 = FUN_00327b44(), 0 < iVar3)) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_fb17a772,0xf431a7d2,_DAT_f441a7d2,0xb709a7d4);
      }
      if (_DAT_f431a7dc < (int)(_DAT_f431a7e2 + 4)) {
        return;
      }
      uVar1 = FUN_003277f0(_DAT_f431a7e2 + 6);
      puVar2 = (undefined1 *)FUN_003279f8(uVar1,0,_DAT_f41da802 + 6);
      if (puVar2 == (undefined1 *)0x0) {
        iVar3 = FUN_00327b48();
        if (0 < iVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_abd9a762,0x15e1a812,0xbfbba80e);
        }
        _DAT_15e1a958 = _DAT_15e1a958 + 1;
        if (0x14 < _DAT_15e1a958) {
          iVar3 = FUN_00327b48();
          if (0 < iVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(*_DAT_abd9a762,0xf3afa83e,0xbfaba83a);
          }
          FUN_00328430(0);
        }
        FUN_00327af4(500);
      }
      else {
        *puVar2 = 2;
        FUN_00328168(puVar2 + 1,0x1591a86e,_DAT_1591a870 + 4);
        FUN_00327d1c(0x1591a9b8);
        FUN_00327cc4(puVar2,_DAT_1591a870 + 5);
        FUN_00327c50(0x1591a9b8);
        FUN_00327fac(puVar2);
        _DAT_1591a86a = (-4 - (uint)_DAT_1591a870) + _DAT_1591a86a;
        if (_DAT_1591a86a < 1) {
          return;
        }
        FUN_0032816c(0xf365a8b9,_DAT_1591a870 + 0xf365a8bd,_DAT_1591a86a);
      }
    }
  }
  else {
    iVar3 = FUN_00327b48();
    if (0 < iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_fb17a772,0xf47fa782,_DAT_f491a77c,0xb759a774);
    }
  }
  return;
}
