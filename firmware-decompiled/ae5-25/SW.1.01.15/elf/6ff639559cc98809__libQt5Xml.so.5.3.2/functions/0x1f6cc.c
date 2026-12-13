// 功能：功能未能确认；可见对 QHashData::firstNode 的调用。
// 名称：FUN_0001f6cc
// 地址：0x1f6cc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001f6cc(int param_1,int param_2)

{
  int iVar1;
  int local_14;

  if (*(char *)(param_1 + 0xd) == '\0') {
    local_14 = param_2;
    local_14 = QHashData::firstNode(*(QHashData **)(param_1 + 4));
    while( true ) {
      if (local_14 == *(int *)(param_1 + 4)) break;
      iVar1 = FUN_00021d8c(*(int *)(local_14 + 0xc) + 4);
      if ((iVar1 == 0) && (*(int **)(local_14 + 0xc) != (int *)0x0)) {
        (**(code **)(**(int **)(local_14 + 0xc) + 4))();
      }
      FUN_00021d6a(&local_14);
    }
  }
  local_14 = *(int *)(param_1 + 4);
  *(undefined4 **)(param_1 + 4) = &QHashData::shared_null;
  FUN_00021e78(&local_14);
  return;
}
