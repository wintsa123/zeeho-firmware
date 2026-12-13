// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_415b047e
// 地址：0x415b047e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415b047e(void *param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  int iVar2;

  if ((param_3 != 0) && (*(char *)((int)param_1 + (param_3 - 1)) == '\0')) {
    param_3 = param_3 - 1;
  }
  iVar2 = memcmp(param_1,param_2,param_3);
  if (iVar2 == 0) {
    bVar1 = *(char *)((int)param_2 + param_3) == '\0';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
