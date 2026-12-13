// 功能：功能未能确认；可见调用方 QDomNodeList::~QDomNodeList。
// 名称：FUN_0001f644
// 地址：0x1f644
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001f644(int param_1)

{
  int iVar1;

  if (((*(int *)(param_1 + 4) != 0) && (iVar1 = FUN_00021d8c(*(int *)(param_1 + 4) + 4), iVar1 == 0)
      ) && (*(int **)(param_1 + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 4) + 4))();
  }
  FUN_00021ea8(param_1 + 0x10);
  FUN_00021dbe(param_1 + 0xc);
  FUN_00021dbe(param_1 + 8);
  return param_1;
}
