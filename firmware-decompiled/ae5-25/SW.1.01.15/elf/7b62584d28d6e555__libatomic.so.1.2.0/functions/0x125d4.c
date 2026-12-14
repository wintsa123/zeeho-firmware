// 功能：实现 __atomic_store_2：设置、写入或发送数据；操作全局量 DAT_00026084、LAB_000125c0_1，根据条件分支处理，返回处理结果。
// 名称：__atomic_store_2
// 地址：0x125d4
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

undefined1 * __atomic_store_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000125c0_1;
  }
  return &LAB_00013b88_1;
}
