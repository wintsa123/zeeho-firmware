// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_4155a456
// 地址：0x4155a456
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

longlong FUN_4155a456(int param_1)

{
  int iVar1;
  longlong lVar2;

  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))();
  if (iVar1 == 0) {
    lVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x40))();
    lVar2 = lVar2 - *(longlong *)(param_1 + 0x40);
  }
  else {
    lVar2 = -1;
  }
  return lVar2;
}
