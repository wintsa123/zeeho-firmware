// 功能：功能未能确认；可见调用方 QMetaObject::className。
// 名称：FUN_4159c804
// 地址：0x4159c804
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159c804(int param_1,int param_2)

{
  int iVar1;
  int local_c;

  local_c = *(int *)(param_1 + 4) + param_2 * 0x10;
  iVar1 = *(int *)(local_c + 0xc) + local_c;
  FUN_414d7bbc(&local_c);
  return iVar1;
}
