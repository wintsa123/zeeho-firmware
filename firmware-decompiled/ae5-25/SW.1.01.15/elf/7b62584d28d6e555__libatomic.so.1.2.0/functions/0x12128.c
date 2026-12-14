// 功能：实现 __atomic_exchange_1：处理相关业务逻辑；操作全局量 DAT_00026084、LAB_000120f0_1，根据条件分支处理，返回处理结果。
// 名称：__atomic_exchange_1
// 地址：0x12128
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

undefined1 * __atomic_exchange_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000120f0_1;
  }
  return &LAB_00013898_1;
}
