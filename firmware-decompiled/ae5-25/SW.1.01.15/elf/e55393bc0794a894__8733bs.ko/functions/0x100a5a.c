// 功能：实现 get_delta_swing_table_8733b：查询、读取或获取所需数据；调用 phydm_get_tx_rate，根据条件分支处理，读写参数对象字段。
// 名称：get_delta_swing_table_8733b
// 地址：0x100a5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void get_delta_swing_table_8733b(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  char cVar1;
  uint uVar2;

  cVar1 = **(char **)(param_1 + 0x111c);
  uVar2 = phydm_get_tx_rate();
  if ((byte)(cVar1 - 1U) < 0xe) {
    if ((uVar2 < 0x17) && ((0x400814U >> (uVar2 & 0xff) & 1) != 0)) {
      *param_2 = param_1 + 0x4b9b;
      *param_3 = param_1 + 0x4bb9;
      *param_4 = param_1 + 0x4bd7;
      *param_5 = param_1 + 0x4bf5;
    }
    else {
      *param_2 = param_1 + 0x4c8b;
      *param_3 = param_1 + 0x4ca9;
      *param_4 = param_1 + 0x4cc7;
      *param_5 = param_1 + 0x4ce5;
    }
  }
  else {
    if ((byte)(cVar1 - 0x24U) < 0x1d) {
      *param_2 = param_1 + 0x4d7b;
      *param_3 = param_1 + 0x4df3;
      *param_4 = param_1 + 0x4e6b;
      *param_5 = param_1 + 0x4ee3;
      return;
    }
    if ((byte)(cVar1 + 0x9cU) < 0x2d) {
      *param_2 = param_1 + 0x4d99;
      *param_3 = param_1 + 0x4e11;
      *param_4 = param_1 + 0x4e89;
      *param_5 = param_1 + 0x4f01;
      return;
    }
  }
  if ((byte)(cVar1 + 0x6bU) < 0x1d) {
    *param_2 = param_1 + 0x4db7;
    *param_3 = param_1 + 0x4e2f;
    *param_4 = param_1 + 0x4ea7;
    *param_5 = param_1 + 0x4f1f;
  }
  return;
}
