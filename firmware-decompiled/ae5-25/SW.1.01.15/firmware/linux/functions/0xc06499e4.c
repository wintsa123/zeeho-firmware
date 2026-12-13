// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：nf_unregister_afinfo
// 地址：0xc06499e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_unregister_afinfo(ushort *param_1)

{
  mutex_lock(&DAT_c082fa9c);
  *(undefined4 *)(&DAT_c080196c + (uint)*param_1 * 4) = 0;
  mutex_unlock(&DAT_c082fa9c);
  synchronize_sched();
  return;
}
