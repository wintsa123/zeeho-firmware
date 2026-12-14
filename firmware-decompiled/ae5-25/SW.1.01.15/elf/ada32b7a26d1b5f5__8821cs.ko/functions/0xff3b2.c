// 功能：实现 _dpk_get_txagcindpk_8821c：查询、读取或获取所需数据；调用 odm_read_4byte、odm_set_bb_reg、odm_get_bb_reg、odm_write_4byte。
// 名称：_dpk_get_txagcindpk_8821c
// 地址：0xff3b2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint _dpk_get_txagcindpk_8821c
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = odm_read_4byte(param_1,0x1bcc,param_3,param_4,param_4);
  odm_set_bb_reg(param_1,0x1bcc,0x4000000,1);
  uVar2 = odm_read_4byte(param_1,0x1bd4);
  odm_set_bb_reg(param_1,0x1bd4,0x1f0000,10);
  odm_read_4byte(param_1,0x1bfc);
  uVar3 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
  odm_write_4byte(param_1,0x1bcc,uVar1);
  odm_write_4byte(param_1,0x1bd4,uVar2);
  return (uVar3 & 0xff) >> 2;
}
