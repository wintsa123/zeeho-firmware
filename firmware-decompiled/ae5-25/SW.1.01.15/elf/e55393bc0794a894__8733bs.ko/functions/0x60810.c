// 功能：实现 rtw_btcoex_get_pg_ant_num：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0x4a7，返回处理结果。
// 名称：rtw_btcoex_get_pg_ant_num
// 地址：0x60810
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_btcoex_get_pg_ant_num(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x4a7) == '\0') {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
