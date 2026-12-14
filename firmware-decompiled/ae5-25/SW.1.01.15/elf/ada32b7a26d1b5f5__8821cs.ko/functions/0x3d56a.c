// 功能：实现 rtw_mi_get_linking_adapter：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104，返回处理结果。
// 名称：rtw_mi_get_linking_adapter
// 地址：0x3d56a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_mi_get_linking_adapter(int param_1)

{
  int iVar1;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(uint *)(iVar1 + 0x18) & 0x80) == 0) {
    iVar1 = 0;
  }
  return iVar1;
}
