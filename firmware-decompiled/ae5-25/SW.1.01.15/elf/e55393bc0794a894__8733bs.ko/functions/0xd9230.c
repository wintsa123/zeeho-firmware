// 功能：实现 phydm_get_cfo_hz：查询、读取或获取所需数据；调用 phydm_cnvrt_2_sign，根据条件分支处理，返回处理结果。
// 名称：phydm_get_cfo_hz
// 地址：0xd9230
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_get_cfo_hz(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = phydm_cnvrt_2_sign(param_2,param_3);
  if (param_4 == 10) {
    iVar1 = iVar1 * 0x131;
  }
  else if (param_4 == 0xb) {
    iVar1 = iVar1 * 0x98;
  }
  else if (param_4 == 0xc) {
    iVar1 = iVar1 * 0x4c;
  }
  return iVar1;
}
