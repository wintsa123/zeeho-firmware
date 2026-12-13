// 功能：功能未能确认；可见对 _atomic_dec_and_lock、rb_erase 的调用。
// 名称：key_user_put
// 地址：0xc04ffcac
// 组件：Linux
// 反编译器：Ghidra 12.2

void key_user_put(int param_1)

{
  int iVar1;

  iVar1 = _atomic_dec_and_lock(param_1 + 0x18,&DAT_c0845db4);
  if (iVar1 == 0) {
    return;
  }
  rb_erase(param_1,&DAT_c0845db0);
  kfree(param_1);
  return;
}
