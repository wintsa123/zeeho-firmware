// 功能：功能未能确认；引用 0x20000610、0x0805b924；检查 (_DAT_20000610 != 0) && (*(int *)(_DAT_20000610 + 0x18) == 0)。
// 名称：FUN_0804c364
// 地址：0x804c364
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0804c364(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;

  iVar2 = _DAT_20000610;
  if ((_DAT_20000610 != 0) && (*(int *)(_DAT_20000610 + 0x18) == 0)) {
    FUN_0804c67c(_DAT_20000610);
  }
  if (param_2 == (undefined4 *)&DAT_0805b924) {
    param_2 = *(undefined4 **)(iVar2 + 4);
  }
  else if (param_2 == (undefined4 *)&DAT_0805b944) {
    param_2 = *(undefined4 **)(iVar2 + 8);
  }
  else if (param_2 == (undefined4 *)&DAT_0805b904) {
    param_2 = *(undefined4 **)(iVar2 + 0xc);
  }
  uVar4 = (uint)*(ushort *)(param_2 + 3);
  uVar3 = *(ushort *)(param_2 + 3);
  if (-1 < (int)(uVar4 << 0x1c)) {
    if (-1 < (int)(uVar4 << 0x1b)) {
      *param_1 = 9;
      goto LAB_0804c394;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      if ((undefined4 *)param_2[0xd] != (undefined4 *)0x0) {
        if ((undefined4 *)param_2[0xd] != param_2 + 0x11) {
          FUN_0804b098(param_1);
        }
        param_2[0xd] = 0;
      }
      *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xffdb;
      param_2[1] = 0;
      *param_2 = param_2[4];
    }
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 8;
  }
  if ((param_2[4] == 0) && ((*(ushort *)(param_2 + 3) & 0x280) != 0x200)) {
    FUN_0804c808(param_1,param_2);
  }
  uVar1 = *(ushort *)(param_2 + 3);
  uVar4 = (uint)uVar1;
  uVar3 = *(ushort *)(param_2 + 3);
  uVar5 = uVar4 & 1;
  if ((uVar1 & 1) == 0) {
    if (-1 < (int)(uVar4 << 0x1e)) {
      uVar5 = param_2[5];
    }
    param_2[2] = uVar5;
  }
  else {
    param_2[2] = 0;
    param_2[6] = -param_2[5];
  }
  if (param_2[4] != 0) {
    return 0;
  }
  if ((uVar1 & 0x80) == 0) {
    return uVar4 & 0x80;
  }
LAB_0804c394:
  *(ushort *)(param_2 + 3) = uVar3 | 0x40;
  return 0xffffffff;
}
