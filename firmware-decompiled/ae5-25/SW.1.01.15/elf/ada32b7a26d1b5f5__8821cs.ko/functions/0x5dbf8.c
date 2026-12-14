// 功能：实现 rtw_tdls_wfd_enable：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x4485、0x453a、0x4536。
// 名称：rtw_tdls_wfd_enable
// 地址：0x5dbf8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_tdls_wfd_enable(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x4485) = 0;
    *(undefined2 *)(param_1 + 0x453a) = 0;
    return;
  }
  *(undefined2 *)(param_1 + 0x453a) = *(undefined2 *)(param_1 + 0x4536);
  *(undefined1 *)(param_1 + 0x4485) = 1;
  return;
}
