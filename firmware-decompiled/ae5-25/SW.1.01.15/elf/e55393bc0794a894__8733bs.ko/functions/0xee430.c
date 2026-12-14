// 功能：实现 phydm_api_get_txagc：查询、读取或获取所需数据；调用 config_phydm_read_txagc_8733b，根据条件分支处理，读写参数对象字段。
// 名称：phydm_api_get_txagc
// 地址：0xee430
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_api_get_txagc(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    if (param_3 < 4) {
      uVar1 = 0xb;
    }
    else {
      uVar1 = 0xc;
    }
    config_phydm_read_txagc_8733b(param_1,param_2,param_3,uVar1,param_4);
  }
  return;
}
