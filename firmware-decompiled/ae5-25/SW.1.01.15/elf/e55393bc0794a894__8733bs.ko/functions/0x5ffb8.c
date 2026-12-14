// 功能：实现 sreset_init_value：初始化、分配或创建对象并建立所需关联；调用 _rtw_mutex_init，读写参数对象字段。
// 名称：sreset_init_value
// 地址：0x5ffb8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sreset_init_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  _rtw_mutex_init(iVar1 + 0xa338);
  *(undefined1 *)(iVar1 + 0xa344) = 0;
  *(undefined1 *)(iVar1 + 0xa345) = 0;
  *(undefined4 *)(iVar1 + 0xa348) = 0;
  *(undefined4 *)(iVar1 + 0xa34c) = 0;
  return;
}
