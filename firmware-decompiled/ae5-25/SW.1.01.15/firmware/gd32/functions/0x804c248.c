// 功能：单条 Thumb B.W 尾跳至 0x804c164，下方为反编译器展开的目标实现。
// 名称：thunk_FUN_0804c164
// 地址：0x804c248
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint thunk_FUN_0804c164(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  pbVar4 = param_2;
  do {
    pbVar3 = pbVar4;
    pbVar4 = pbVar3 + 1;
    uVar2 = (uint)*pbVar3;
    bVar5 = (&DAT_0805b7b4)[uVar2] & 8;
  } while (((&DAT_0805b7b4)[uVar2] & 8) != 0);
  if (uVar2 == 0x2d) {
    uVar2 = (uint)*pbVar4;
    bVar5 = 1;
    pbVar4 = pbVar3 + 2;
  }
  else if (uVar2 == 0x2b) {
    uVar2 = (uint)*pbVar4;
    pbVar4 = pbVar3 + 2;
  }
  if (param_4 == 0) {
    if (uVar2 != 0x30) {
      param_4 = 10;
      goto LAB_0804c1a2;
    }
  }
  else if ((param_4 != 0x10) || (uVar2 != 0x30)) goto LAB_0804c1a2;
  if ((*pbVar4 & 0xdf) == 0x58) {
    uVar2 = (uint)pbVar4[1];
    param_4 = 0x10;
    pbVar4 = pbVar4 + 2;
  }
  else {
    uVar2 = 0x30;
    if (param_4 == 0) {
      param_4 = 8;
    }
  }
LAB_0804c1a2:
  iVar6 = 0;
  uVar7 = (uint)(0xffffffff / (ulonglong)param_4);
  uVar1 = 0;
  do {
    uVar8 = uVar2 - 0x30;
    if (9 < uVar8) {
      if (uVar2 - 0x41 < 0x1a) {
        uVar8 = uVar2 - 0x37;
      }
      else {
        if (0x19 < uVar2 - 0x61) break;
        uVar8 = uVar2 - 0x57;
      }
    }
    if ((int)param_4 <= (int)uVar8) break;
    if (((iVar6 < 0) || (uVar7 < uVar1)) ||
       ((uVar7 == uVar1 && ((int)~(param_4 * uVar7) < (int)uVar8)))) {
      iVar6 = -1;
    }
    else {
      uVar1 = uVar1 * param_4 + uVar8;
      iVar6 = 1;
    }
    uVar2 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  } while( true );
  if (iVar6 < 0) {
    *param_1 = 0x22;
    uVar1 = 0xffffffff;
    if (param_3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    if (bVar5 != 0) {
      uVar1 = -uVar1;
    }
    if (param_3 == (undefined4 *)0x0) {
      return uVar1;
    }
    if (iVar6 == 0) goto LAB_0804c22c;
  }
  param_2 = pbVar4 + -1;
LAB_0804c22c:
  *param_3 = param_2;
  return uVar1;
}
