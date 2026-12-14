// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00009138，操作全局量 LAB_0001f602、LAB_0001f672，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f5bc
// 地址：0x1f5bc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined8 FUN_0001f5bc(byte *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;

  if ((param_3 != 1) && (pbVar7 = param_1, param_3 < 0x25)) {
    do {
      do {
        pbVar6 = pbVar7;
        uVar2 = (uint)*pbVar6;
        pbVar7 = pbVar6 + 1;
      } while (uVar2 == 0x20);
      if (0x20 < uVar2) {
        if (uVar2 == 0x2b) {
          bVar12 = false;
        }
        else {
          if (uVar2 != 0x2d) break;
          bVar12 = true;
        }
        pbVar6 = pbVar6 + 1;
        goto LAB_0001f602;
      }
    } while (uVar2 - 9 < 5);
    bVar12 = false;
LAB_0001f602:
    pbVar7 = pbVar6;
    if (*pbVar6 == 0x30) {
      uVar2 = (uint)pbVar6[1];
      if (uVar2 != 0x58) {
        if (uVar2 < 0x59) {
          if (uVar2 - 0x30 < 8) {
            if ((param_3 & 0xfffffff7) == 0) {
              param_3 = 8;
              pbVar7 = pbVar6 + 1;
            }
            goto LAB_0001f672;
          }
        }
        else if (uVar2 == 0x78) goto LAB_0001f634;
        pbVar7 = pbVar6 + 1;
        uVar2 = 0;
        uVar3 = 0;
        goto LAB_0001f73c;
      }
LAB_0001f634:
      uVar2 = (uint)pbVar6[2];
      if (uVar2 < 0x47) {
        if (uVar2 < 0x41) {
          bVar10 = 8 < uVar2 - 0x30;
          bVar11 = uVar2 - 0x30 == 9;
          goto LAB_0001f64e;
        }
      }
      else {
        bVar10 = 4 < uVar2 - 0x61;
        bVar11 = uVar2 - 0x61 == 5;
LAB_0001f64e:
        if (bVar10 && !bVar11) goto LAB_0001f668;
      }
      if ((param_3 & 0xffffffef) == 0) {
        param_3 = 0x10;
        pbVar7 = pbVar6 + 2;
      }
    }
    else {
LAB_0001f668:
      if (param_3 == 0) {
        param_3 = 10;
      }
    }
LAB_0001f672:
    uVar2 = 0;
    uVar3 = 0;
    do {
      uVar5 = (uint)*pbVar7;
      uVar8 = uVar5 - 0x30;
      if ((9 < (uVar8 & 0xff)) || (iVar9 = (int)uVar8 >> 0x1f, (int)uVar8 < 0 || param_3 <= uVar8))
      {
        if ((uVar5 - 0x41 & 0xff) < 0x1a) {
          uVar8 = uVar5 - 0x37;
          iVar9 = (int)uVar8 >> 0x1f;
          if (-1 < (int)uVar8 && uVar8 < param_3) goto LAB_0001f6a2;
        }
        if ((uVar5 - 0x61 & 0xff) < 0x1a) {
          uVar8 = uVar5 - 0x57;
          iVar9 = (int)uVar8 >> 0x1f;
          if (-1 < (int)uVar8 && uVar8 < param_3) goto LAB_0001f6a2;
        }
        if (bVar12) {
          bVar12 = uVar2 != 0;
          uVar2 = -uVar2;
          uVar3 = -uVar3 - (uint)bVar12;
        }
        if (pbVar7 == pbVar6) break;
        goto LAB_0001f73c;
      }
LAB_0001f6a2:
      uVar5 = (uint)((ulonglong)uVar2 * (ulonglong)param_3);
      uVar4 = uVar5 + uVar8;
      uVar5 = param_3 * uVar3 + (int)((ulonglong)uVar2 * (ulonglong)param_3 >> 0x20) +
              iVar9 + (uint)CARRY4(uVar5,uVar8);
      bVar11 = uVar3 <= uVar5;
      if (uVar5 == uVar3) {
        bVar11 = uVar2 <= uVar4;
      }
      if (!bVar11) goto code_r0x0001f6ba;
      uVar2 = uVar4;
      uVar3 = uVar5;
      pbVar7 = pbVar7 + 1;
    } while( true );
  }
  puVar1 = (undefined4 *)FUN_00009138();
  uVar2 = 0xffffffff;
  uVar3 = 0xffffffff;
  *puVar1 = 0x16;
  if (param_2 == (undefined4 *)0x0) goto LAB_0001f750;
LAB_0001f748:
  *param_2 = param_1;
LAB_0001f750:
  return CONCAT44(uVar3,uVar2);
code_r0x0001f6ba:
  puVar1 = (undefined4 *)FUN_00009138();
  uVar3 = 0xffffffff;
  *puVar1 = 0x22;
  uVar2 = 0xffffffff;
LAB_0001f73c:
  if (param_2 == (undefined4 *)0x0) goto LAB_0001f750;
  if (pbVar7 != pbVar6) {
    *param_2 = pbVar7;
    goto LAB_0001f750;
  }
  goto LAB_0001f748;
}
