// 功能：实现 rtw_init_hwxmits：初始化、分配或创建对象并建立所需关联；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_init_hwxmits
// 地址：0x584c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_hwxmits(int param_1,int param_2)

{
  int iVar1;

  if (0 < param_2) {
    iVar1 = 0;
    do {
      *(undefined4 *)(param_1 + 4 + iVar1 * 8) = 0;
      iVar1 = iVar1 + 1;
    } while (param_2 != iVar1);
  }
  return;
}
