// 功能：功能未能确认；函数体调用了 FUN_0804c8bc、FUN_0804c0d4。
// 名称：FUN_0804b12c
// 地址：0x804b12c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0804b12c(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  uVar5 = (param_2 + 3 & 0xfffffffc) + 8;
  if (uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if (((int)uVar5 < 0) || (uVar5 < param_2)) {
    *param_1 = 0xc;
  }
  else {
    FUN_0804c8bc();
    puVar1 = _DAT_2000e8a8;
    for (puVar4 = _DAT_2000e8a8; puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[1]) {
      uVar3 = *puVar4 - uVar5;
      if (-1 < (int)uVar3) {
        if (0xb < uVar3) {
          *puVar4 = uVar3;
          puVar4 = (uint *)((int)puVar4 + uVar3);
          goto LAB_0804b190;
        }
        if (puVar1 == puVar4) {
          _DAT_2000e8a8 = (uint *)puVar4[1];
        }
        else {
          puVar1[1] = puVar4[1];
        }
        goto LAB_0804b19e;
      }
      puVar1 = puVar4;
    }
    if (_DAT_2000e8ac == 0) {
      _DAT_2000e8ac = FUN_0804c0d4(param_1,0,puVar1,0,param_4);
    }
    puVar1 = (uint *)FUN_0804c0d4(param_1,uVar5);
    if ((puVar1 != (uint *)0xffffffff) &&
       ((puVar4 = (uint *)((int)puVar1 + 3U & 0xfffffffc), puVar1 == puVar4 ||
        (iVar2 = FUN_0804c0d4(param_1,(int)puVar4 - (int)puVar1), iVar2 != -1)))) {
LAB_0804b190:
      *puVar4 = uVar5;
LAB_0804b19e:
      FUN_0804c8c8(param_1);
      uVar5 = (int)puVar4 + 0xbU & 0xfffffff8;
      iVar2 = uVar5 - (int)(puVar4 + 1);
      if (iVar2 == 0) {
        return uVar5;
      }
      *(uint *)((int)puVar4 + iVar2) = (int)(puVar4 + 1) - uVar5;
      return uVar5;
    }
    *param_1 = 0xc;
    FUN_0804c8c8(param_1);
  }
  return 0;
}
