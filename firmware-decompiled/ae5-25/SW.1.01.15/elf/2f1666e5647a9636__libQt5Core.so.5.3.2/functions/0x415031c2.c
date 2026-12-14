// 功能：内部函数：作为内部辅助例程执行数据处理；调用 isspace、__aeabi_uldivmod、isascii、isalpha、isupper，操作全局量 LAB_41503312、LAB_41503226，根据条件分支处理，包含循环遍历。
// 名称：FUN_415031c2
// 地址：0x415031c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_415031c2(byte *param_1,undefined4 *param_2,uint param_3,undefined1 *param_4)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int extraout_r2;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  byte *local_30;

  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 1;
  }
  local_30 = param_1;
  do {
    pbVar7 = local_30;
    local_30 = pbVar7 + 1;
    uVar6 = (uint)*pbVar7;
    iVar2 = isspace(uVar6);
  } while (iVar2 != 0);
  if (uVar6 == 0x2d) {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 0;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar7;
    }
    uVar8 = 0;
    uVar9 = 0;
    goto LAB_41503312;
  }
  if (uVar6 == 0x2b) {
    uVar6 = (uint)*local_30;
    local_30 = pbVar7 + 2;
  }
  if (param_3 == 0) {
    if (uVar6 == 0x30) goto LAB_41503226;
    param_3 = 10;
  }
  else if ((param_3 == 0x10) && (uVar6 == 0x30)) {
LAB_41503226:
    if ((*local_30 & 0xdf) == 0x58) {
      uVar6 = (uint)local_30[1];
      local_30 = local_30 + 2;
      param_3 = 0x10;
    }
    else {
      uVar6 = 0x30;
      if (param_3 == 0) {
        param_3 = 8;
      }
    }
  }
  uVar8 = 0;
  lVar11 = __aeabi_uldivmod(0xffffffff,0xffffffff,param_3,0);
  uVar4 = (uint)((ulonglong)lVar11 >> 0x20);
  uVar9 = 0;
  __aeabi_uldivmod(0xffffffff,0xffffffff,param_3,0);
  iVar2 = 0;
  while( true ) {
    iVar3 = isascii(uVar6);
    if (iVar3 == 0) break;
    uVar5 = uVar6 - 0x30;
    if (9 < uVar5) {
      iVar3 = isalpha(uVar6);
      if (iVar3 == 0) break;
      iVar3 = isupper(uVar6);
      if (iVar3 == 0) {
        iVar3 = 0x57;
      }
      else {
        iVar3 = 0x37;
      }
      uVar5 = uVar6 - iVar3;
    }
    uVar5 = uVar5 & 0xff;
    if ((int)param_3 <= (int)uVar5) break;
    if (iVar2 < 0) {
LAB_415032d0:
      iVar2 = -1;
    }
    else {
      bVar10 = uVar9 <= uVar4;
      if (uVar4 == uVar9) {
        bVar10 = uVar8 <= (uint)lVar11;
      }
      if ((!bVar10) || ((lVar11 == CONCAT44(uVar9,uVar8) && (extraout_r2 < (int)uVar5))))
      goto LAB_415032d0;
      uVar1 = (ulonglong)uVar8;
      uVar6 = (uint)(uVar1 * param_3);
      iVar2 = 1;
      uVar8 = uVar6 + uVar5;
      uVar9 = param_3 * uVar9 + (int)(uVar1 * param_3 >> 0x20) + (uint)CARRY4(uVar6,uVar5);
    }
    uVar6 = (uint)*local_30;
    local_30 = local_30 + 1;
  }
  if (iVar2 == 0) {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 0;
    }
    local_30 = param_1;
    if (param_2 == (undefined4 *)0x0) goto LAB_41503312;
  }
  else {
    if (iVar2 < 0) {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 0;
      }
      uVar8 = 0xffffffff;
      uVar9 = 0xffffffff;
    }
    if (param_2 == (undefined4 *)0x0) goto LAB_41503312;
    local_30 = local_30 + -1;
  }
  *param_2 = local_30;
LAB_41503312:
  return CONCAT44(uVar9,uVar8);
}
