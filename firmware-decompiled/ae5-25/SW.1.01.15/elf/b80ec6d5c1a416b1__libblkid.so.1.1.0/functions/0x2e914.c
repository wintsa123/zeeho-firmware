// 功能：功能未能确认；函数体调用了 FUN_0002e8a8。
// 名称：FUN_0002e914
// 地址：0x2e914
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002e914(int param_1)

{
  int local_c;

  local_c = 0;
  FUN_0002e8a8(&local_c);
  if (local_c < 1) {
    local_c = param_1;
  }
  return local_c;
}
