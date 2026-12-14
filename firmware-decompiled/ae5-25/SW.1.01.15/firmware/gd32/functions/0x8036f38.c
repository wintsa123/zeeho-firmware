// 功能：产测等待回调，在计数限制内重新登记定时器，超时回复 0xbc 和状态 9。
// 名称：FUN_08036f38
// 地址：0x8036f38
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08036f38(void)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0xbc;
  local_b = 9;
  if (DAT_2000798f < 10) {
    DAT_2000798f = DAT_2000798f + 1;
    FUN_08018be4(0x8036f39,1000);
  }
  else {
    local_b = 8;
  }
  FUN_08036ae4(&local_c,2);
  return;
}
