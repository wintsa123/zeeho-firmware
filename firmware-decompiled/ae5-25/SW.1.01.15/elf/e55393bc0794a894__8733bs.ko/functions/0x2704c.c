// 功能：实现 rtw_is_same_ibss：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x16fc，返回处理结果。
// 名称：rtw_is_same_ibss
// 地址：0x2704c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_same_ibss(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x16fc) == 0) {
    return *(int *)(param_2 + 0xbd) != 1;
  }
  return *(int *)(param_2 + 0xbd) != 0;
}
