// 功能：锁定模块参数：调用 mutex_lock 对模块的 param_lock 加锁，保护参数读写并发。
// 名称：kernel_param_lock
// 地址：0xc042ee58
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_param_lock(int param_1)

{
  if (param_1 == 0) {
    mutex_lock(&DAT_c0808fd8);
    return;
  }
  mutex_lock(param_1 + 0x98);
  return;
}
