// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：nf_register_afinfo
// 地址：0xc06499b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_register_afinfo(ushort *param_1)

{
  mutex_lock(&DAT_c082fa9c);
  *(ushort **)(&DAT_c080196c + (uint)*param_1 * 4) = param_1;
  mutex_unlock(&DAT_c082fa9c);
  return 0;
}
