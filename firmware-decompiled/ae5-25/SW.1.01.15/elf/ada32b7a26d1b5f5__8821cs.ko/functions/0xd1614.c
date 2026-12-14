// 功能：实现 phydm_query_is_mu_api：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x582、0x586，返回处理结果。
// 名称：phydm_query_is_mu_api
// 地址：0xd1614
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phydm_query_is_mu_api(int param_1,int param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;

  bVar2 = *(byte *)(param_2 + param_1 + 0x582);
  uVar1 = *(undefined1 *)(param_2 + param_1 + 0x586);
  bVar3 = (bVar2 & 0x80) != 0;
  if (bVar3) {
    bVar2 = bVar2 & 0x7f;
  }
  *param_3 = bVar2;
  *param_4 = uVar1;
  return bVar3;
}
