// 功能：实现 halrf_iqk_xym_dump：输出日志或调试信息；调用 odm_write_4byte、odm_read_4byte、_iqk_page_switch。
// 名称：halrf_iqk_xym_dump
// 地址：0xea5b6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_iqk_xym_dump(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  odm_write_4byte(param_1,0x1b00,0xf8000008);
  uVar1 = odm_read_4byte(param_1,0x1b1c);
  odm_write_4byte(param_1,0x1b00,0xf800000a);
  uVar2 = odm_read_4byte(param_1,0x1b1c);
  odm_write_4byte(param_1,0x1b00,0xf8000008);
  odm_write_4byte(param_1,0x1b1c,uVar1);
  odm_write_4byte(param_1,0x1b00,0xf800000a);
  odm_write_4byte(param_1,0x1b1c,uVar2);
  _iqk_page_switch(param_1);
  return;
}
