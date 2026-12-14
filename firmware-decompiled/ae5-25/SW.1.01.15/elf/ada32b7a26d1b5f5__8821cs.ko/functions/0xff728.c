// 功能：实现 _dpk_restore_8821c：处理相关业务逻辑；调用 odm_write_4byte。
// 名称：_dpk_restore_8821c
// 地址：0xff728
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_restore_8821c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_write_4byte(param_1,0xc60,0x700b8040,param_4,param_4);
  odm_write_4byte(param_1,0xc60,0x700b8040);
  odm_write_4byte(param_1,0xc60,0x70146040);
  odm_write_4byte(param_1,0xc60,0x70246040);
  odm_write_4byte(param_1,0xc60,0x70346040);
  odm_write_4byte(param_1,0xc60,0x70446040);
  odm_write_4byte(param_1,0xc60,0x705b2040);
  odm_write_4byte(param_1,0xc60,0x70646040);
  odm_write_4byte(param_1,0xc60,0x707b8040);
  odm_write_4byte(param_1,0xc60,0x708b8040);
  odm_write_4byte(param_1,0xc60,0x709b8040);
  odm_write_4byte(param_1,0xc60,0x70ab8040);
  odm_write_4byte(param_1,0xc60,0x70bb6040);
  odm_write_4byte(param_1,0xc60,0x70c06040);
  odm_write_4byte(param_1,0xc60,0x70d06040);
  odm_write_4byte(param_1,0xc60,0x70ef6040);
  odm_write_4byte(param_1,0xc60,0x70f06040);
  odm_write_4byte(param_1,0xc58,0xd8020402);
  odm_write_4byte(param_1,0xc5c,0xde000120);
  odm_write_4byte(param_1,0xc6c,0x122a);
  odm_write_4byte(param_1,0x808,0x24028211);
  odm_write_4byte(param_1,0x90c,0x13000000);
  odm_write_4byte(param_1,0x9a4,0x80000088);
  odm_write_4byte(param_1,0xc94,0x1000101);
  odm_write_4byte(param_1,0x1904,0x238000);
  odm_write_4byte(param_1,0x1904,0x228000);
  odm_write_4byte(param_1,0xc00,7);
  return;
}
