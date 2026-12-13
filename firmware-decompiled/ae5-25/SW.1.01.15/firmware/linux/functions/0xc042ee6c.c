// 功能：功能未能确认；可见对 mutex_unlock 的调用。
// 名称：kernel_param_unlock
// 地址：0xc042ee6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_param_unlock(int param_1)

{
  if (param_1 == 0) {
    mutex_unlock(&DAT_c0808fd8);
    return;
  }
  mutex_unlock(param_1 + 0x98);
  return;
}
