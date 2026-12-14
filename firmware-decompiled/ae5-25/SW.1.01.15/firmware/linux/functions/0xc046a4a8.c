// 功能：判断 wb 脏页是否超过背景阈值：先用 domain_dirty_limits 算全局阈值，再经 wb_calc_thresh 计算并比较。
// 名称：wb_over_bg_thresh
// 地址：0xc046a4a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 wb_over_bg_thresh(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar2 = DAT_c08008e8;
  if (_DAT_c0842418 <= DAT_c08008e8) {
    uVar2 = _DAT_c0842418;
  }
  iStack_38 = (_DAT_c08423b8 + _DAT_c0842418 + 1 + _DAT_c08423bc) - uVar2;
  uStack_34 = _DAT_c0842404 + _DAT_c08423e8;
  iStack_3c = param_1 + 0x70;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_40 = param_1;
  domain_dirty_limits(&iStack_40);
  if (uStack_2c < uStack_34) {
    uVar1 = 1;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x30);
    iVar4 = *(int *)(param_1 + 0x34);
    uVar2 = wb_calc_thresh(iStack_40);
    bVar5 = uVar2 < uVar3;
    if ((int)(-(uint)bVar5 - iVar4) < 0 == (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)bVar5))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
