// 功能：把 percpu 分配大小换算为 slot 编号：LZCOUNT 取最高位序号。
// 名称：__pcpu_size_to_slot
// 地址：0xc0475884
// 组件：Linux
// 反编译器：Ghidra 12.2

int __pcpu_size_to_slot(undefined4 param_1)

{
  int iVar1;

  iVar1 = 0x1d - LZCOUNT(param_1);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  return iVar1;
}
