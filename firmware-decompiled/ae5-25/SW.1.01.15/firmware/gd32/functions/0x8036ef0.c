// 功能：产测等待回调，在计数限制内重新登记定时器，超时回复 0xb9 和状态 9。
// 名称：FUN_08036ef0
// 地址：0x8036ef0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08036ef0(void)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0xb9;
  local_b = 9;
  if (DAT_20007976 < 10) {
    DAT_20007976 = DAT_20007976 + 1;
    FUN_08018be4(0x8036ef1,1000);
  }
  else {
    local_b = 8;
  }
  FUN_08036ae4(&local_c,2);
  return;
}
