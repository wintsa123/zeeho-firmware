// 功能：实现 _rtw_init_evt_priv：初始化、分配或创建对象并建立所需关联；调用 ATOMIC_SET，读写参数对象字段，返回处理结果。
// 名称：_rtw_init_evt_priv
// 地址：0x101f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_init_evt_priv(int param_1)

{
  ATOMIC_SET(param_1,0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}
