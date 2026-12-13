// 功能：功能未能确认。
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
