// 功能：功能未能确认；可见对 _rtw_memcpy 的调用。
// 名称：rtw_get_capability
// 地址：0x26f56
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined2 rtw_get_capability(int param_1)

{
  undefined2 local_a [3];

  _rtw_memcpy(local_a,param_1 + 0x96,2);
  return local_a[0];
}
