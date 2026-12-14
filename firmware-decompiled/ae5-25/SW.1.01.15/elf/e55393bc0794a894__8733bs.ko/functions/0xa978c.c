// 功能：实现 hal_btcoex_GetRaMask：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0xa388，返回处理结果。
// 名称：hal_btcoex_GetRaMask
// 地址：0xa978c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 hal_btcoex_GetRaMask(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0xa388) == '\0') {
    return 0;
  }
  if (GLBtCoexist[0x20] == '\0') {
    return GLBtCoexist._68_4_;
  }
  return 0;
}
