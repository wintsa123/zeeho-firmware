// 功能：实现 rtw_linked_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x270、0x14c8，返回处理结果。
// 名称：rtw_linked_check
// 地址：0x2ab92
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_linked_check(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 0x270) == 0) {
    return *(uint *)(param_1 + 0x18) & 1;
  }
  return (uint)(2 < *(int *)(param_1 + 0x14c8));
}
