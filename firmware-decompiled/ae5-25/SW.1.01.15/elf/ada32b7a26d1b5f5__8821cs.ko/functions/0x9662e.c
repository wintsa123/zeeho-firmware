// 功能：实现 rtw_hal_rcr_check：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x4558，返回处理结果。
// 名称：rtw_hal_rcr_check
// 地址：0x9662e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_hal_rcr_check(int param_1,uint param_2)

{
  return (param_2 & ~*(uint *)(*(int *)(param_1 + 0x4558) + 0x54)) == 0;
}
