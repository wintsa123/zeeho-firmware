// 功能：实现 bin_clear_free：清理、释放相关资源或注销对象；调用 _rtw_mfree，根据条件分支处理。
// 名称：bin_clear_free
// 地址：0x66cee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void bin_clear_free(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  forced_memzero();
  _rtw_mfree(param_1,param_2);
  return;
}
