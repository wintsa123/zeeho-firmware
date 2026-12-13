// 功能：功能未能确认；可见对 software_udf、mutex_lock 的调用。
// 名称：sp_bch_init
// 地址：0xc05b5298
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_bch_init(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05b54d0);
    (*pcVar1)();
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x14) >> 10;
  uVar4 = (iVar3 + -1) * 0x10000 & 0x1f0000;
  if (iVar7 < iVar3 * 0x80) {
    uVar2 = 0x70;
    if (iVar3 * 0x70 <= iVar7) {
      iVar6 = 7;
      _DAT_c0849c6c = uVar4 | 0x10000800;
      iVar10 = iVar3 * 7;
      goto joined_r0xc05b53b6;
    }
  }
  else {
    iVar6 = 0x17;
    _DAT_c0849c6c = uVar4 | 0x50000000;
    iVar10 = iVar3 * 0x17;
    uVar2 = 0x80;
joined_r0xc05b53b6:
    if (0x1f < iVar10) {
      uVar5 = 0x69;
      uVar8 = 0x3c;
      uVar9 = 0x400;
      goto LAB_c05b53c0;
    }
  }
  uVar2 = 0x60;
  if (iVar7 < iVar3 * 0x60) {
    uVar2 = 0x50;
    if (iVar3 * 0x50 <= iVar7) {
      iVar6 = 10;
      _DAT_c0849c6c = uVar4 | 0x20000900;
      iVar10 = iVar3 * 10;
      goto joined_r0xc05b542c;
    }
  }
  else {
    _DAT_c0849c6c = uVar4 | 0x60000100;
    iVar6 = 0x1a;
    iVar10 = iVar3 * 0x1a;
joined_r0xc05b542c:
    if (0x1f < iVar10) {
      uVar5 = 0x46;
      uVar8 = 0x28;
      uVar9 = 0x400;
      goto LAB_c05b53c0;
    }
  }
  if (iVar7 < iVar3 * 0x40) {
    uVar2 = 0x30;
    if (iVar3 * 0x30 <= iVar7) {
      iVar6 = 6;
      _DAT_c0849c6c = uVar4 | 0x10000a00;
      iVar10 = iVar3 * 6;
      goto joined_r0xc05b545e;
    }
  }
  else {
    _DAT_c0849c6c = uVar4 | 0x50000200;
    iVar6 = 0x16;
    iVar10 = iVar3 * 0x16;
    uVar2 = 0x40;
joined_r0xc05b545e:
    if (0x1f < iVar10) {
      uVar5 = 0x2a;
      uVar8 = 0x18;
      uVar9 = 0x400;
      goto LAB_c05b53c0;
    }
    if (iVar7 < iVar3 * 0x40) {
      uVar2 = 0x30;
      if (iVar7 < iVar3 * 0x30) goto LAB_c05b5352;
      _DAT_c0849c6c = uVar4 | 0x40000b00;
      iVar6 = 0x14;
    }
    else {
      iVar6 = 0x1c;
      uVar2 = 0x40;
      _DAT_c0849c6c = uVar4 | 0x60000300;
    }
    if (0x1f < iVar3 * iVar6) {
      uVar5 = 0x1c;
      uVar8 = 0x10;
      uVar9 = 0x400;
      goto LAB_c05b53c0;
    }
  }
LAB_c05b5352:
  iVar3 = *(int *)(param_1 + 0x14) >> 9;
  uVar4 = (iVar3 + -1) * 0x10000 & 0x1f0000;
  if (iVar7 < iVar3 * 0x20) {
    if (iVar3 * 0x10 <= iVar7) {
      _DAT_c0849c6c = uVar4 | 0xc00;
      iVar6 = 2;
      uVar2 = 0x10;
      goto LAB_c05b537a;
    }
  }
  else {
    _DAT_c0849c6c = uVar4 | 0x40000400;
    iVar6 = 0x12;
    uVar2 = 0x20;
LAB_c05b537a:
    if (0x1f < iVar3 * iVar6) {
      uVar5 = 0xd;
      uVar8 = 8;
      uVar9 = 0x200;
      goto LAB_c05b53c0;
    }
    if (iVar3 * 0x20 <= iVar7) {
      _DAT_c0849c6c = uVar4 | 0x60000500;
      iVar6 = 0x19;
      uVar5 = 7;
      uVar2 = 0x20;
      uVar8 = 4;
      uVar9 = 0x200;
      goto LAB_c05b53c0;
    }
  }
  iVar6 = 9;
  _DAT_c0849c6c = uVar4 | 0x20000d00;
  uVar5 = 7;
  uVar8 = 4;
  uVar2 = 0x10;
  uVar9 = 0x200;
LAB_c05b53c0:
  _DAT_c0849c58 = param_1;
  _DAT_c0849c70 = uVar2;
  _DAT_c0849c74 = iVar6;
  *(undefined4 *)(param_1 + 0x504) = uVar9;
  *(int *)(param_1 + 0x500) = iVar3;
  *(undefined4 *)(param_1 + 0x510) = uVar8;
  *(undefined4 *)(param_1 + 0x508) = uVar5;
  if (param_2 == (undefined4 *)0x0) {
    iVar7 = iVar3;
  }
  else {
    *param_2 = uVar2;
    iVar7 = *(int *)(param_1 + 0x500);
  }
  if (0x20 < iVar7) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05b54cc);
    (*pcVar1)();
  }
  if (iVar6 * iVar3 < 0x20) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05b54ce);
    (*pcVar1)();
  }
  *(undefined **)(param_1 + 0x40) = &DAT_c06f05a4;
  *(int *)(param_1 + 0x20) = iVar7 * iVar6 + -2;
  mutex_lock(0xc0849c78);
  sp_bch_reset_constprop_0();
  mutex_unlock(0xc0849c78);
  return 0;
}
