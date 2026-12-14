// 功能：处理产测等待计数及重试，未收到结果时准备 0xe0 超时响应。
// 名称：FUN_08036f80
// 地址：0x8036f80
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036f80(void)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined4 local_e;
  undefined2 local_a;

  local_10 = 0xe0;
  local_f = 9;
  if (DAT_2000797e == '\0') {
    if (DAT_20007974 < 10) {
      DAT_20007974 = DAT_20007974 + 1;
      FUN_08018be4(0x8036f81,1000);
      FUN_08036ae4(&local_10,2);
    }
    else {
      local_f = 8;
      FUN_08036ae4(&local_10,2);
    }
  }
  else {
    local_f = 0;
    local_e = _DAT_20007978;
    local_a = _DAT_2000797c;
    FUN_08036ae4(&local_10,8);
  }
  return;
}
