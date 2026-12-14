// 功能：把 spawn 的类型指针设为 aead 类型（DAT_c06dd698），再调用 crypto_grab_spawn 完成算法抓取。
// 名称：crypto_grab_aead
// 地址：0xc0506b88
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_grab_aead(int param_1)

{
  *(undefined **)(param_1 + 0x10) = &DAT_c06dd698;
  crypto_grab_spawn();
  return;
}
