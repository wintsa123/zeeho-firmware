// 功能：将状态 0x2000e56e 从 1 推进至 2，其他值保持不变。
// 名称：FUN_0804008c
// 地址：0x804008c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804008c(void)

{
  if (DAT_2000e56e == '\x01') {
    DAT_2000e56e = '\x02';
  }
  return;
}
