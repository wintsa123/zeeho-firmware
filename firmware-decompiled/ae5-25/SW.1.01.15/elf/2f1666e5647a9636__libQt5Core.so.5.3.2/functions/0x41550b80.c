// 功能：功能未能确认；函数体调用了 FUN_41576ebc、FUN_41573670。
// 名称：canonicalPath
// 地址：0x41550b80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::canonicalPath() const */

void QDir::canonicalPath(void)

{
  int *in_r1;
  int iVar1;
  undefined1 auStack_20 [20];

  iVar1 = *in_r1;
  if (*(int **)(iVar1 + 0x1c) == (int *)0x0) {
    FUN_41576ebc(auStack_20,iVar1 + 0x20,iVar1 + 0x40);
    FUN_41573670();
    FUN_4154ead6(auStack_20);
  }
  else {
    (**(code **)(**(int **)(iVar1 + 0x1c) + 0x5c))();
  }
  return;
}
