// 功能：检查编号 0-62 的虚拟控制台槽位是否已分配（vc_cons 指针非空）。
// 名称：vc_cons_allocated
// 地址：0xc0561878
// 组件：Linux
// 反编译器：Ghidra 12.2

bool vc_cons_allocated(uint param_1)

{
  if (param_1 < 0x3f) {
    return *(int *)(&DAT_c0848738 + param_1 * 0x14) != 0;
  }
  return false;
}
