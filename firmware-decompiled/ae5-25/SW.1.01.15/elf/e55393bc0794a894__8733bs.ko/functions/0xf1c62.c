// 功能：实现 _halrf_dump_subpage：输出日志或调试信息；调用 snprintf、printk、odm_set_bb_reg、odm_get_bb_reg，使用字符串 " ===============[ Subpage_%d start]==========…"，根据条件分支处理，包含循环遍历。
// 名称：_halrf_dump_subpage
// 地址：0xf1c62
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_dump_subpage(int param_1,uint *param_2,int param_3,uint *param_4,byte param_5)

{
  uint param4;
  uint param5;
  uint param6;
  uint param7;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar6 = (uint)param_5;
  uVar7 = *param_2;
  uVar8 = *param_4;
  if (uVar7 < uVar8) {
    iVar1 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,
                     "\n===============[ Subpage_%d start]===============\n",uVar6);
    uVar7 = uVar7 + iVar1;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF]  ===============[ Subpage_%d start]===============\n",&_LC38,&_LC38,uVar6)
    ;
  }
  odm_set_bb_reg(param_1,0x1b00,6,uVar6);
  uVar6 = 0x1b00;
  do {
    if (uVar7 < uVar8) {
      param4 = odm_get_bb_reg(param_1,uVar6,0xffffffff);
      param5 = odm_get_bb_reg(param_1,uVar6 + 4,0xffffffff);
      param6 = odm_get_bb_reg(param_1,uVar6 + 8,0xffffffff);
      param7 = odm_get_bb_reg(param_1,uVar6 + 0xc,0xffffffff);
      iVar1 = snprintf((char *)(param_3 + uVar7),uVar8 - uVar7,
                       " 0x%x : 0x%08x  0x%08x  0x%08x  0x%08x\n",uVar6,param4,param5,param6,param7)
      ;
      uVar7 = uVar7 + iVar1;
    }
    if (((*(uint *)(param_1 + 0x27c8) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      uVar2 = odm_get_bb_reg(param_1,uVar6,0xffffffff);
      uVar3 = odm_get_bb_reg(param_1,uVar6 + 4,0xffffffff);
      uVar4 = odm_get_bb_reg(param_1,uVar6 + 8,0xffffffff);
      uVar5 = odm_get_bb_reg(param_1,uVar6 + 0xc,0xffffffff);
      printk("%s%sRTW: [RF]  0x%x : 0x%08x  0x%08x  0x%08x  0x%08x\n",&_LC38,&_LC38,uVar6,uVar2,
             uVar3,uVar4,uVar5);
    }
    uVar6 = uVar6 + 0x10;
  } while (uVar6 != 0x1c00);
  *param_2 = uVar7;
  *param_4 = uVar8;
  return;
}
