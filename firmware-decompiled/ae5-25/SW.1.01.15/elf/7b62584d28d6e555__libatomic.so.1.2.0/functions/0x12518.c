// 功能：实现 __atomic_nand_fetch_1：查询、读取或获取所需数据；操作全局量 DAT_00026084、LAB_000124c4_1，根据条件分支处理，返回处理结果。
// 名称：__atomic_nand_fetch_1
// 地址：0x12518
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

undefined1 * __atomic_nand_fetch_1(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_000124c4_1;
  }
  return &LAB_00013b0c_1;
}
