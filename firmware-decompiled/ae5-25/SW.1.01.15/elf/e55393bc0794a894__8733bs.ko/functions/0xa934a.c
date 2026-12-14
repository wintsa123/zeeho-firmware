// 功能：实现 hal_btcoex_IsBtDisabled：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0xa388，返回处理结果。
// 名称：hal_btcoex_IsBtDisabled
// 地址：0xa934a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 hal_btcoex_IsBtDisabled(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0xa388) == '\0') {
    return 1;
  }
  return GLBtCoexist[0x20];
}
