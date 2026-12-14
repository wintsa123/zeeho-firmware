// 功能：实现 __atomic_nand_fetch_2：查询、读取或获取所需数据；操作全局量 DAT_00026084、LAB_00012a34_1，根据条件分支处理，返回处理结果。
// 名称：__atomic_nand_fetch_2
// 地址：0x12a88
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

undefined1 * __atomic_nand_fetch_2(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012a34_1;
  }
  return &LAB_00013e5c_1;
}
