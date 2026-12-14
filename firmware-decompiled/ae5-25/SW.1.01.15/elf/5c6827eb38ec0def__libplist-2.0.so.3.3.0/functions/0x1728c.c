// 功能：实现 plist_copy：复制、移动或整理数据；调用 FUN_000170f0，根据条件分支处理。
// 名称：plist_copy
// 地址：0x1728c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_copy(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000170f0();
  return;
}
