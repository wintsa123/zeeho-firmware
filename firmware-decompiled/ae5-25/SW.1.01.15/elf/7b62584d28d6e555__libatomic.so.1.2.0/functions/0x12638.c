// 功能：实现 __atomic_compare_exchange_2：检查条件或比较数据并返回判断结果；操作全局量 DAT_00026084、LAB_000125f4_1，根据条件分支处理，返回处理结果。
// 名称：__atomic_compare_exchange_2
// 地址：0x12638
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

undefined1 * __atomic_compare_exchange_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000125f4_1;
  }
  return &LAB_00013b9c_1;
}
