// 功能：实现 halrf_psd：处理相关业务逻辑；调用 odm_get_bb_reg、odm_set_bb_reg、halrf_get_psd_data、CARRY4、phydm_division64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：halrf_psd
// 地址：0xfca7a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_psd(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r0;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 extraout_s1;

  *(undefined4 *)(param_1 + 0x27e8) = 0x100;
  if (param_5 >> 0x10 == 2) {
    uVar10 = 1;
  }
  else {
    uVar10 = param_5 & 0xffff;
  }
  uVar3 = *(uint *)(param_1 + 0x50);
  uVar7 = 0x808;
  if ((uVar3 & 0x20a6) != 0) {
    uVar7 = 0x910;
  }
  puVar11 = (undefined4 *)(param_1 + 0x27e8);
  puVar8 = puVar11;
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
  } while ((undefined4 *)(param_1 + 0x2be8) != puVar8);
  if ((uVar3 & 0x10000) == 0) {
    uVar5 = 0x3000;
  }
  else {
    uVar5 = 0x30000;
  }
  uVar5 = odm_get_bb_reg(param_1,uVar7,uVar5);
  if (param_5 >> 0x10 == 1) {
    if ((*(uint *)(param_1 + 0x50) & 0x10000) == 0) {
      odm_set_bb_reg(param_1,uVar7,0x3000,1);
    }
    else {
      odm_set_bb_reg(param_1,uVar7,0x30000,1);
    }
  }
  if (param_3 < param_4) {
    do {
      if (param_3 < param_2) {
        uVar3 = param_3;
      }
      else {
        uVar3 = param_3 - param_2;
      }
      if (uVar10 == 0) {
        lVar2 = 0;
      }
      else {
        lVar2 = 0;
        uVar9 = 0;
        do {
          uVar4 = halrf_get_psd_data(param_1,uVar3);
          lVar2 = (ulonglong)uVar4 * (ulonglong)uVar4 + lVar2;
          uVar9 = uVar9 + 1;
        } while (uVar10 != uVar9);
      }
      uVar3 = (uint)lVar2;
      iVar1 = (int)((ulonglong)lVar2 >> 0x20) * 3 + (uint)CARRY4(uVar3,uVar3) +
              (uint)CARRY4(uVar3 * 2,uVar3);
      lVar2 = lVar2 + CONCAT44((iVar1 * 0x20 | uVar3 * 3 >> 0x1b) +
                               iVar1 + (uint)CARRY4(uVar3 * 3,uVar3 * 0x60),uVar3 * 99);
      uVar6 = phydm_division64((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),uVar10,0);
      _sqrt((double)CONCAT44(extraout_s1,uVar6));
      puVar11 = puVar11 + 1;
      *puVar11 = extraout_r0;
      param_3 = param_3 + 1;
    } while (param_4 != param_3);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x10000) == 0) {
    uVar6 = 0x3000;
  }
  else {
    uVar6 = 0x30000;
  }
  odm_set_bb_reg(param_1,uVar7,uVar6,uVar5);
  return;
}
