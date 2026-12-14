// 功能：实现 rtw_init_registrypriv_dev_network：初始化、分配或创建对象并建立所需关联；调用 _rtw_memcpy，读写参数对象字段。
// 名称：rtw_init_registrypriv_dev_network
// 地址：0x2923c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_registrypriv_dev_network
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcpy(param_1 + 0x2aff,param_1 + 0x47c8,6,param_4,param_4);
  _rtw_memcpy(param_1 + 0x2b07,param_1 + 0x2ab4,0x24);
  *(undefined1 *)(param_1 + 0x2b57) = 0x10;
  *(undefined1 *)(param_1 + 0x2b58) = 0;
  *(undefined1 *)(param_1 + 0x2b59) = 0;
  *(undefined1 *)(param_1 + 0x2b5a) = 0;
  *(undefined1 *)(param_1 + 0x2b5b) = 100;
  *(undefined1 *)(param_1 + 0x2b5c) = 0;
  *(undefined1 *)(param_1 + 0x2b5d) = 0;
  *(undefined1 *)(param_1 + 0x2b5e) = 0;
  return;
}
