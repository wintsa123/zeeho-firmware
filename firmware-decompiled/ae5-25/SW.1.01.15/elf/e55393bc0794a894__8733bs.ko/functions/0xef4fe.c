// 功能：实现 phydm_mp_get_tx_ok_jgr3：查询、读取或获取所需数据；调用 phydm_is_cck_rate、odm_get_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_mp_get_tx_ok_jgr3
// 地址：0xef4fe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_get_tx_ok_jgr3(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = phydm_is_cck_rate(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = odm_get_bb_reg(param_1,0x2de0,0xffff);
    *(undefined4 *)(param_1 + 0x6400) = uVar2;
    *(undefined4 *)(param_1 + 0x6404) = 0;
  }
  else {
    uVar2 = odm_get_bb_reg(param_1,0x2de4,0xffff);
    *(undefined4 *)(param_1 + 0x6400) = uVar2;
    *(undefined4 *)(param_1 + 0x6404) = 0;
  }
  return;
}
