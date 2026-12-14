// 功能：为 buffer_head 构造单页 bio 并提交块 IO：校验 BH_Uptodate/BH_Mapped/BH_Dirty 与未锁定状态，设置 bio 结束回调 0xc04af8cd 和操作标志，经 guard_bio_eod 后 submit_bio
// 名称：submit_bh_wbc.constprop.0
// 地址：0xc04b0b14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 submit_bh_wbc_constprop_0(uint param_1,uint param_2,uint *param_3,ushort param_4)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (((((int)(*param_3 << 0x1d) < 0) && ((int)(*param_3 << 0x1a) < 0)) && (param_3[9] != 0)) &&
     ((-1 < (int)(*param_3 << 0x16) && (-1 < (int)(*param_3 << 0x13))))) {
    disableIRQinterrupts();
    uVar4 = *param_3;
    *param_3 = uVar4 | 8;
    if (((uint)(param_1 == 1) & uVar4 >> 3) != 0) {
      disableIRQinterrupts();
      *param_3 = *param_3 & 0xfffff7ff;
    }
    iVar3 = bio_alloc_bioset(0x2400000,1,_DAT_c0847adc);
    uVar5 = param_3[6];
    uVar4 = param_3[5];
    lVar2 = (ulonglong)param_3[4] * (ulonglong)(uVar5 >> 9);
    *(int *)(iVar3 + 0x18) = (int)lVar2;
    *(uint *)(iVar3 + 0x1c) = (uVar5 >> 9) * uVar4 + (int)((ulonglong)lVar2 >> 0x20);
    *(uint *)(iVar3 + 4) = param_3[8];
    bio_add_page(iVar3,param_3[2],param_3[6],param_3[7] & 0xfff);
    if (*(uint *)(iVar3 + 0x20) == param_3[6]) {
      *(undefined4 *)(iVar3 + 0x40) = 0xc04af8cd;
      *(uint **)(iVar3 + 0x44) = param_3;
      *(ushort *)(iVar3 + 0x10) = param_4 | *(ushort *)(iVar3 + 0x10);
      guard_bio_eod(param_1,iVar3);
      if ((int)(*param_3 << 0x11) < 0) {
        param_2 = param_2 | 0x10;
      }
      if ((int)(*param_3 << 0x10) < 0) {
        param_2 = param_2 | 0x20;
      }
      if ((7 < param_1) && (DAT_c0834786 == '\0')) {
        DAT_c0834786 = '\x01';
        warn_slowpath_null("fs/buffer.c",0xc23);
      }
      if ((0x1fffffff < param_2) && (DAT_c0834787 == '\0')) {
        DAT_c0834787 = '\x01';
        warn_slowpath_null("fs/buffer.c",0xc23);
      }
      *(uint *)(iVar3 + 0xc) = param_2 | *(uint *)(iVar3 + 0xc) & 0x1fffffff | param_1 << 0x1d;
      submit_bio(iVar3);
      return 0;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04b0bfc);
  (*pcVar1)();
}
