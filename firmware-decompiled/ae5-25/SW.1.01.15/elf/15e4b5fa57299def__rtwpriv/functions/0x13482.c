// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124c0、FUN_0002f95c、FUN_0002fa04、FUN_00012394、FUN_000124e8，操作全局量 LAB_0001355e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013482
// 地址：0x13482
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00013482(byte *param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int extraout_r1;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;

  pbVar8 = param_1;
  while( true ) {
    pbVar7 = pbVar8 + 1;
    uVar9 = (uint)*pbVar8;
    iVar2 = FUN_000124c0(uVar9);
    if (iVar2 == 0) break;
    pbVar8 = pbVar7;
  }
  if (uVar9 == 0x2d) {
    pbVar7 = pbVar8 + 2;
    uVar9 = (uint)pbVar8[1];
    bVar1 = true;
  }
  else {
    if (uVar9 == 0x2b) {
      pbVar7 = pbVar8 + 2;
      uVar9 = (uint)pbVar8[1];
    }
    bVar1 = false;
  }
  if ((param_3 & 0xffffffef) == 0) {
    if (uVar9 == 0x30) {
      if ((*pbVar7 & 0xdf) == 0x58) {
        uVar9 = (uint)pbVar7[1];
        param_3 = 0x10;
        pbVar7 = pbVar7 + 2;
      }
      else if (param_3 == 0) {
        param_3 = 8;
      }
    }
    else if (param_3 == 0) {
      param_3 = 10;
    }
  }
  uVar3 = FUN_0002f95c(0xffffffff,param_3);
  iVar2 = 0;
  uVar10 = 0;
  FUN_0002fa04(0xffffffff,param_3);
  do {
    uVar6 = uVar9 - 0x30;
    if (9 < uVar6) {
      iVar4 = FUN_00012394(uVar9);
      if (iVar4 == 0) {
LAB_0001355e:
        if ((bVar1) && (0 < iVar2)) {
          uVar10 = -uVar10;
        }
        if (param_2 != (undefined4 *)0x0) {
          if (iVar2 != 0) {
            param_1 = pbVar7 + -1;
          }
          *param_2 = param_1;
        }
        return uVar10;
      }
      iVar4 = FUN_000124e8(uVar9);
      if (iVar4 == 0) {
        iVar4 = 0x57;
      }
      else {
        iVar4 = 0x37;
      }
      uVar6 = uVar9 - iVar4;
    }
    if ((int)param_3 <= (int)uVar6) goto LAB_0001355e;
    if (-1 < iVar2) {
      if ((uVar3 < uVar10) || ((uVar10 == uVar3 && (extraout_r1 < (int)uVar6)))) {
        puVar5 = (undefined4 *)FUN_00009138();
        iVar2 = -1;
        uVar10 = 0xffffffff;
        *puVar5 = 0x22;
      }
      else {
        uVar10 = param_3 * uVar10 + uVar6;
        iVar2 = 1;
      }
    }
    uVar9 = (uint)*pbVar7;
    pbVar7 = pbVar7 + 1;
  } while( true );
}
