// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、LZCOUNT、CARRY4、software_udf、param_2 << iVar6 | param_1 >>，操作全局量 LAB_0009fe88、LAB_000a008a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009fde4
// 地址：0x9fde4
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a0056) */

undefined8 FUN_0009fde4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;

  if (param_4 == 0) {
    iVar6 = LZCOUNT(param_3);
    if (param_2 < param_3) {
      if (iVar6 != 0) {
        param_3 = param_3 << iVar6;
        param_2 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
        param_1 = param_1 << iVar6;
      }
      uVar7 = param_3 >> 0x10;
      uVar9 = param_2 / uVar7;
      uVar10 = uVar9 * (param_3 & 0xffff);
      uVar5 = param_1 >> 0x10 | (param_2 - uVar7 * uVar9) * 0x10000;
      if (uVar5 < uVar10) {
        bVar14 = CARRY4(param_3,uVar5);
        uVar5 = param_3 + uVar5;
        uVar12 = uVar9 - 1;
        if ((!bVar14) && (uVar5 < uVar10)) {
          uVar5 = uVar5 + param_3;
          uVar12 = uVar9 - 2;
        }
      }
      else {
        uVar12 = uVar9;
      }
      uVar9 = (uVar5 - uVar10) / uVar7;
      uVar11 = uVar9 * (param_3 & 0xffff);
      uVar5 = param_1 & 0xffff | ((uVar5 - uVar10) - uVar7 * uVar9) * 0x10000;
      if (uVar5 < uVar11) {
        bVar14 = CARRY4(param_3,uVar5);
        uVar5 = param_3 + uVar5;
        uVar7 = uVar9 - 1;
        if ((!bVar14) && (uVar5 < uVar11)) {
          uVar5 = uVar5 + param_3;
          uVar7 = uVar9 - 2;
        }
      }
      else {
        uVar7 = uVar9;
      }
      uVar5 = uVar5 - uVar11;
      puVar4 = (uint *)0x0;
    }
    else {
      if (param_3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x9fe96);
        (*pcVar1)();
      }
      if (iVar6 == 0) {
        param_2 = param_2 - param_3;
        puVar4 = (uint *)0x1;
      }
      else {
        param_3 = param_3 << iVar6;
        uVar5 = param_2 >> (0x20U - iVar6 & 0xff);
        uVar10 = param_3 >> 0x10;
        uVar7 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
        uVar12 = uVar5 / uVar10;
        uVar9 = uVar12 * (param_3 & 0xffff);
        uVar5 = uVar7 >> 0x10 | (uVar5 - uVar10 * uVar12) * 0x10000;
        param_1 = param_1 << iVar6;
        if (uVar5 < uVar9) {
          bVar14 = CARRY4(param_3,uVar5);
          uVar5 = param_3 + uVar5;
          uVar11 = uVar12 - 1;
          if ((!bVar14) && (uVar5 < uVar9)) {
            uVar5 = uVar5 + param_3;
            uVar11 = uVar12 - 2;
          }
        }
        else {
          uVar11 = uVar12;
        }
        uVar13 = (uVar5 - uVar9) / uVar10;
        uVar12 = uVar13 * (param_3 & 0xffff);
        param_2 = uVar7 & 0xffff | ((uVar5 - uVar9) - uVar10 * uVar13) * 0x10000;
        if (param_2 < uVar12) {
          bVar14 = CARRY4(param_3,param_2);
          param_2 = param_3 + param_2;
          uVar5 = uVar13 - 1;
          if ((!bVar14) && (param_2 < uVar12)) {
            param_2 = param_2 + param_3;
            uVar5 = uVar13 - 2;
          }
        }
        else {
          uVar5 = uVar13;
        }
        param_2 = param_2 - uVar12;
        puVar4 = (uint *)(uVar5 | uVar11 << 0x10);
      }
      uVar9 = param_3 >> 0x10;
      uVar10 = param_2 / uVar9;
      uVar7 = uVar10 * (param_3 & 0xffff);
      uVar5 = param_1 >> 0x10 | (param_2 - uVar9 * uVar10) * 0x10000;
      if (uVar5 < uVar7) {
        bVar14 = CARRY4(param_3,uVar5);
        uVar5 = param_3 + uVar5;
        uVar12 = uVar10 - 1;
        if ((!bVar14) && (uVar5 < uVar7)) {
          uVar5 = uVar5 + param_3;
          uVar12 = uVar10 - 2;
        }
      }
      else {
        uVar12 = uVar10;
      }
      uVar11 = (uVar5 - uVar7) / uVar9;
      uVar10 = uVar11 * (param_3 & 0xffff);
      uVar5 = param_1 & 0xffff | ((uVar5 - uVar7) - uVar9 * uVar11) * 0x10000;
      if (uVar5 < uVar10) {
        bVar14 = CARRY4(param_3,uVar5);
        uVar5 = param_3 + uVar5;
        uVar7 = uVar11 - 1;
        if ((!bVar14) && (uVar5 < uVar10)) {
          uVar5 = uVar5 + param_3;
          uVar7 = uVar11 - 2;
        }
      }
      else {
        uVar7 = uVar11;
      }
      uVar5 = uVar5 - uVar10;
    }
    uVar7 = uVar7 | uVar12 << 0x10;
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar5 >> iVar6;
      param_5[1] = 0;
    }
    goto LAB_0009fe88;
  }
  if (param_2 < param_4) {
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
    uVar7 = 0;
    puVar4 = (uint *)0x0;
    goto LAB_0009fe88;
  }
  iVar6 = LZCOUNT(param_4);
  if (iVar6 == 0) {
    if ((param_4 < param_2) || (param_3 <= param_1)) {
      bVar14 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - param_4) - (uint)bVar14;
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    if (param_5 == (uint *)0x0) {
LAB_000a008a:
      puVar4 = param_5;
      goto LAB_0009fe88;
    }
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  else {
    uVar13 = 0x20 - iVar6;
    uVar10 = param_3 >> (uVar13 & 0xff) | param_4 << iVar6;
    uVar9 = param_2 >> (uVar13 & 0xff);
    uVar11 = uVar10 >> 0x10;
    uVar12 = uVar9 / uVar11;
    uVar7 = param_2 << iVar6 | param_1 >> (uVar13 & 0xff);
    param_1 = param_1 << iVar6;
    uVar5 = uVar12 * (uVar10 & 0xffff);
    uVar9 = uVar7 >> 0x10 | (uVar9 - uVar11 * uVar12) * 0x10000;
    if (uVar9 < uVar5) {
      bVar14 = CARRY4(uVar10,uVar9);
      uVar9 = uVar10 + uVar9;
      uVar3 = uVar12 - 1;
      if ((!bVar14) && (uVar9 < uVar5)) {
        uVar9 = uVar9 + uVar10;
        uVar3 = uVar12 - 2;
      }
    }
    else {
      uVar3 = uVar12;
    }
    uVar8 = (uVar9 - uVar5) / uVar11;
    uVar12 = uVar8 * (uVar10 & 0xffff);
    uVar5 = uVar7 & 0xffff | ((uVar9 - uVar5) - uVar11 * uVar8) * 0x10000;
    if (uVar5 < uVar12) {
      bVar14 = CARRY4(uVar10,uVar5);
      uVar5 = uVar10 + uVar5;
      uVar7 = uVar8 - 1;
      if ((!bVar14) && (uVar5 < uVar12)) {
        uVar5 = uVar5 + uVar10;
        uVar7 = uVar8 - 2;
      }
    }
    else {
      uVar7 = uVar8;
    }
    uVar7 = uVar7 | uVar3 << 0x10;
    uVar2 = (ulonglong)uVar7 * (ulonglong)(param_3 << iVar6);
    if (CONCAT44(uVar5 - uVar12,param_1) < uVar2) {
      uVar7 = uVar7 - 1;
      uVar2 = uVar2 - CONCAT44(uVar10,param_3 << iVar6);
    }
    if (param_5 == (uint *)0x0) goto LAB_000a008a;
    uVar5 = ((uVar5 - uVar12) - (int)(uVar2 >> 0x20)) - (uint)(param_1 < (uint)uVar2);
    *param_5 = uVar5 << (uVar13 & 0xff) | param_1 - (uint)uVar2 >> iVar6;
    param_5[1] = uVar5 >> iVar6;
  }
  puVar4 = (uint *)0x0;
LAB_0009fe88:
  return CONCAT44(puVar4,uVar7);
}
