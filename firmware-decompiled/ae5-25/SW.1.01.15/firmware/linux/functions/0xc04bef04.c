// 功能：判断两个租约是否冲突：若两锁 fl_flags(+0x20) 的 0x800 位不同则不冲突；若两锁分别为 delegation（前者 0x4 位，<<0x1d 判）与 lease（后者 0x20 位，<<0x1a 判）也不冲突；否则仅在任一锁为写锁（fl_type==1）时返回冲突
// 名称：leases_conflict
// 地址：0xc04bef04
// 组件：Linux
// 反编译器：Ghidra 12.2

bool leases_conflict(int param_1,int param_2)

{
  bool bVar1;

  if (((*(uint *)(param_2 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 0x800) == 0) {
    if (((int)(*(uint *)(param_2 + 0x20) << 0x1d) < 0) &&
       ((int)(*(uint *)(param_1 + 0x20) << 0x1a) < 0)) {
      return false;
    }
    bVar1 = true;
    if (*(char *)(param_1 + 0x24) != '\x01') {
      bVar1 = *(char *)(param_2 + 0x24) == '\x01';
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
