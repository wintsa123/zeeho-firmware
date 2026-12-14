// 功能：实现 _dpk_lut_sram_clear_8733b：清理、释放相关资源或注销对象；调用 odm_write_1byte、odm_set_bb_reg，包含循环遍历。
// 名称：_dpk_lut_sram_clear_8733b
// 地址：0x109a78
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_lut_sram_clear_8733b
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  odm_write_1byte(param_1,0x1b00,8,param_4,param_4);
  odm_write_1byte(param_1,0x1b08,0x80);
  uVar1 = 0;
  do {
    odm_set_bb_reg(param_1,0x1bdc,0xffffffff,uVar1 | 0xd0000001);
    uVar1 = uVar1 + 2;
  } while (uVar1 != 0x40);
  uVar1 = 0;
  do {
    odm_set_bb_reg(param_1,0x1bdc,0xffffffff,uVar1 | 0x90000081);
    uVar1 = uVar1 + 2;
  } while (uVar1 != 0x40);
  odm_set_bb_reg(param_1,0x1bdc,0xffffffff,0);
  odm_set_bb_reg(param_1,0x1bbc,0x8000000,1);
  odm_set_bb_reg(param_1,0x1be8,0xffffffff,0x40004000);
  return;
}
