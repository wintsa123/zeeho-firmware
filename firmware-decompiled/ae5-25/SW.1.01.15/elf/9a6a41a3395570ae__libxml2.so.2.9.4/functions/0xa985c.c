// 功能：实现 xmlTextReaderMoveToElement：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextReaderMoveToElement
// 地址：0xa985c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToElement(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0xffffffff;
  }
  if ((*(int *)(*(int *)(param_1 + 0x40) + 4) == 1) && (*(int *)(param_1 + 0x44) != 0)) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    return 1;
  }
  return 0;
}
