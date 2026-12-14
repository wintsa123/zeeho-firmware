// 功能：实现 _dpk_set_dpk_sram_to_10_8821c：设置、写入或发送数据；调用 odm_read_4byte、odm_write_4byte，包含循环遍历。
// 名称：_dpk_set_dpk_sram_to_10_8821c
// 地址：0xff2fc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_set_dpk_sram_to_10_8821c
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = odm_read_4byte(param_1,0x1b00,param_3,param_4,param_4);
  uVar2 = odm_read_4byte(param_1,0x1b08);
  iVar3 = -0x2ffffffe;
  do {
    odm_write_4byte(param_1,0x1bdc,iVar3);
    iVar3 = iVar3 + 2;
  } while (iVar3 != -0x2fffff7e);
  iVar3 = -0x6fffff7f;
  do {
    odm_write_4byte(param_1,0x1bdc,iVar3);
    iVar3 = iVar3 + 2;
  } while (iVar3 != -0x6ffffeff);
  odm_write_4byte(param_1,0x1bdc,0);
  odm_write_4byte(param_1,0x1b00,uVar1);
  odm_write_4byte(param_1,0x1b08,uVar2);
  return;
}
