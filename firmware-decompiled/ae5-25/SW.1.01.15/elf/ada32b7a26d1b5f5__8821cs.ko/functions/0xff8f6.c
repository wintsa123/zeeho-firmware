// 功能：实现 _dpk_clear_sram_8821c：清理、释放相关资源或注销对象；调用 odm_write_4byte、printk，使用字符串 "%s%sRTW: [RF] [DPK]==========write pwsf and c…"，根据条件分支处理，包含循环遍历。
// 名称：_dpk_clear_sram_8821c
// 地址：0xff8f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_clear_sram_8821c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  odm_write_4byte(param_1,0x1bdc,0x40caffe1,param_4,param_4);
  odm_write_4byte(param_1,0x1bdc,0x4080a1e3);
  odm_write_4byte(param_1,0x1bdc,0x405165e5);
  odm_write_4byte(param_1,0x1bdc,0x403340e7);
  odm_write_4byte(param_1,0x1bdc,0x402028e9);
  odm_write_4byte(param_1,0x1bdc,0x401419eb);
  odm_write_4byte(param_1,0x1bdc,0x400d10ed);
  odm_write_4byte(param_1,0x1bdc,0x40080aef);
  odm_write_4byte(param_1,0x1bdc,0x400506f1);
  odm_write_4byte(param_1,0x1bdc,0x400304f3);
  odm_write_4byte(param_1,0x1bdc,0x400203f5);
  odm_write_4byte(param_1,0x1bdc,0x400102f7);
  odm_write_4byte(param_1,0x1bdc,0x400101f9);
  odm_write_4byte(param_1,0x1bdc,0x400101fb);
  odm_write_4byte(param_1,0x1bdc,0x400101fd);
  odm_write_4byte(param_1,0x1bdc,0x400101ff);
  odm_write_4byte(param_1,0x1bdc,0x40caff81);
  odm_write_4byte(param_1,0x1bdc,0x4080a183);
  odm_write_4byte(param_1,0x1bdc,0x40516585);
  odm_write_4byte(param_1,0x1bdc,0x40334087);
  odm_write_4byte(param_1,0x1bdc,0x40202889);
  odm_write_4byte(param_1,0x1bdc,0x4014198b);
  odm_write_4byte(param_1,0x1bdc,0x400d108d);
  odm_write_4byte(param_1,0x1bdc,0x40080a8f);
  odm_write_4byte(param_1,0x1bdc,0x40050691);
  odm_write_4byte(param_1,0x1bdc,0x40030493);
  odm_write_4byte(param_1,0x1bdc,0x40020395);
  odm_write_4byte(param_1,0x1bdc,0x40010297);
  odm_write_4byte(param_1,0x1bdc,0x40010199);
  odm_write_4byte(param_1,0x1bdc,0x4001019b);
  odm_write_4byte(param_1,0x1bdc,0x4001019d);
  odm_write_4byte(param_1,0x1bdc,0x4001019f);
  odm_write_4byte(param_1,0x1bdc,0);
  iVar1 = -0x2fffffff;
  do {
    odm_write_4byte(param_1,0x1bdc,iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar1 != -0x2fffff7f);
  iVar1 = -0x6fffff7f;
  do {
    odm_write_4byte(param_1,0x1bdc,iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar1 != -0x6ffffeff);
  odm_write_4byte(param_1,0x1bdc,0);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK]==========write pwsf and clear sram/n",&_LC9,&_LC9);
  }
  return;
}
