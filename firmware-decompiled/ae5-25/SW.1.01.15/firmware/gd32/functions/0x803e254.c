// 功能：功能未能确认；可见将 0x2000e420 写入 _DAT_2000e3a0 的操作。
// 名称：FUN_0803e254
// 地址：0x803e254
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0803e254(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int *param_6
            )

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;

  param_3 = param_3 * 4;
  iVar2 = FUN_0803d414(param_3);
  if (iVar2 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)FUN_0803d414(0x58);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0803d54c(iVar2);
      uVar4 = 0xffffffff;
    }
    else {
      puVar3[0xc] = iVar2;
      FUN_080202a2(iVar2,0xa5,param_3);
      iVar2 = puVar3[0xc];
      if (param_2 == 0) {
        *(undefined1 *)(puVar3 + 0xd) = 0;
      }
      else {
        pcVar7 = (char *)(param_2 + -1);
        pcVar5 = (char *)((int)puVar3 + 0x33);
        do {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = cVar1;
          if (cVar1 == '\0') break;
        } while (pcVar7 != (char *)(param_2 + 9));
        *(undefined1 *)((int)puVar3 + 0x3d) = 0;
      }
      if (3 < param_5) {
        param_5 = 4;
      }
      puVar3[0xb] = param_5;
      puVar3[0x12] = param_5;
      puVar3[0x13] = 0;
      FUN_0803d8c2(puVar3 + 1);
      FUN_0803d8c2(puVar3 + 6);
      puVar3[4] = puVar3;
      puVar3[6] = 5 - param_5;
      puVar3[9] = puVar3;
      puVar3[0x14] = 0;
      *(undefined1 *)(puVar3 + 0x15) = 0;
      uVar4 = FUN_0803d628(param_3 + -4 + iVar2 & 0xfffffff8,param_1,param_4);
      *puVar3 = uVar4;
      if (param_6 != (int *)0x0) {
        *param_6 = (int)puVar3;
      }
      FUN_0803d674();
      _DAT_2000e40c = _DAT_2000e40c + 1;
      if (_DAT_2000e39c == (undefined4 *)0x0) {
        _DAT_2000e39c = puVar3;
        if (_DAT_2000e40c == 1) {
          puVar6 = (undefined1 *)0x2000e3a8;
          do {
            FUN_0803d8ac(puVar6);
            puVar6 = puVar6 + 0x14;
          } while (puVar6 != &DAT_2000e40c);
          FUN_0803d8ac(0x2000e420);
          FUN_0803d8ac(0x2000e434);
          FUN_0803d8ac(&DAT_2000e458);
          FUN_0803d8ac(0x2000e484);
          FUN_0803d8ac(0x2000e470);
          _DAT_2000e3a0 = 0x2000e420;
          _DAT_2000e3a4 = 0x2000e434;
        }
      }
      else if ((_DAT_2000e46c == 0) && ((uint)_DAT_2000e39c[0xb] <= (uint)puVar3[0xb])) {
        _DAT_2000e39c = puVar3;
      }
      _DAT_2000e418 = _DAT_2000e418 + 1;
      puVar3[0x10] = _DAT_2000e418;
      _DAT_2000e41c = 1 << (puVar3[0xb] & 0xff) | _DAT_2000e41c;
      FUN_0803d8c8(puVar3[0xb] * 0x14 + 0x2000e3a8,puVar3 + 1);
      FUN_0803d6b8();
      if (_DAT_2000e46c == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}
