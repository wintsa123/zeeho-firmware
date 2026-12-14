// 功能：实现 __atomic_xor_fetch_8：查询、读取或获取所需数据；操作全局量 DAT_00026084、LAB_0001450c_1，根据条件分支处理，返回处理结果。
// 名称：__atomic_xor_fetch_8
// 地址：0x13678
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_xor_fetch_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_0001450c_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_00013604_1;
  }
  return &LAB_00014960_1;
}
