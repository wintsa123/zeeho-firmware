// 功能：实现 rtw_get_iface_by_hwport：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104、0x47db，返回处理结果。
// 名称：rtw_get_iface_by_hwport
// 地址：0x3d33e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_get_iface_by_hwport(int param_1,uint param_2)

{
  int iVar1;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(byte *)(iVar1 + 0x47db) != param_2) {
    iVar1 = 0;
  }
  return iVar1;
}
