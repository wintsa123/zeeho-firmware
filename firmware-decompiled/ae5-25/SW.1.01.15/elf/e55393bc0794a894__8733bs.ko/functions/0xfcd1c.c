// 功能：实现 _halrf_iqk_psd_init_8733b：初始化、分配或创建对象并建立所需关联；调用 odm_get_bb_reg、odm_set_bb_reg，根据条件分支处理。
// 名称：_halrf_iqk_psd_init_8733b
// 地址：0xfcd1c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_iqk_psd_init_8733b(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = odm_get_bb_reg(param_1,0x1884,0x100000);
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1b08,0xffffffff,0);
    odm_set_bb_reg(param_1,0x1b38,1,0);
    odm_set_bb_reg(param_1,0x1bcc,0x3f,0);
    odm_set_bb_reg(param_1,0x1c38,0xffffffff,0);
    odm_set_bb_reg(param_1,0x1830,0x40000000,1);
    odm_set_bb_reg(param_1,0x1e24,0x80000000,1);
    odm_set_bb_reg(param_1,0x2a24,0x2000,0);
    odm_set_bb_reg(param_1,0x1c68,0x1000000,0);
    odm_set_bb_reg(param_1,0x1864,0x80000000,0);
    odm_set_bb_reg(param_1,0x180c,0x8000000,0);
    odm_set_bb_reg(param_1,0x180c,0x40000000,0);
    odm_set_bb_reg(param_1,0x1880,0x200000,0);
    odm_set_bb_reg(param_1,0x1c38,0xffffffff,0xffa1005e);
  }
  else {
    odm_set_bb_reg(param_1,0x1c38,0xffffffff,0);
    odm_set_bb_reg(param_1,0x1830,0x40000000,0);
    odm_set_bb_reg(param_1,0x1860,0xf0000000,0xf);
    odm_set_bb_reg(param_1,0x1860,0xffff000,0x41);
    odm_set_bb_reg(param_1,0x9f0,0xffff,0xbbbb);
    odm_set_bb_reg(param_1,0x1d40,8,1);
    odm_set_bb_reg(param_1,0x1d40,7,3);
    odm_set_bb_reg(param_1,0x9b4,0x700,3);
    odm_set_bb_reg(param_1,0x9b4,0x3800,3);
    odm_set_bb_reg(param_1,0x9b4,0x1c000,3);
    odm_set_bb_reg(param_1,0x9b4,0xe0000,3);
    odm_set_bb_reg(param_1,0x1c20,0x20,1);
    odm_set_bb_reg(param_1,0x1e24,0x80000000,0);
    odm_set_bb_reg(param_1,0x1e28,0xf,1);
    odm_set_bb_reg(param_1,0x824,0xf0000,1);
    odm_set_bb_reg(param_1,0x1cd0,0xf0000000,7);
    odm_set_bb_reg(param_1,0x2a24,0x2000,1);
    odm_set_bb_reg(param_1,0x1c68,0x1000000,1);
    odm_set_bb_reg(param_1,0x1864,0x80000000,1);
    odm_set_bb_reg(param_1,0x180c,0x8000000,1);
    odm_set_bb_reg(param_1,0x180c,0x40000000,1);
    odm_set_bb_reg(param_1,0x1e24,0x20000,1);
    odm_set_bb_reg(param_1,0x1880,0x200000,0);
    odm_set_bb_reg(param_1,0x1c38,0xffffffff);
    odm_set_bb_reg(param_1,0x1b08,0xffffffff,0x80);
    if (cVar1 == '\0') {
      uVar2 = 8;
    }
    else {
      uVar2 = 10;
    }
    odm_set_bb_reg(param_1,0x1b00,0xffffffff,uVar2);
    odm_set_bb_reg(param_1,0x1b18,0xffffffff,0x40010101);
    odm_set_bb_reg(param_1,0x1b14,0xffffffff,0x40010100);
    odm_set_bb_reg(param_1,0x1b0c,0xc00,2);
    odm_set_bb_reg(param_1,0x1bcc,0x3f);
  }
  return;
}
