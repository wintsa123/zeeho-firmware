// 功能：功能未能确认；函数体调用了 FUN_414fc2bc。
// 名称：qHash
// 地址：0x414fbda8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QStringRef const&, unsigned int) */

uint qHash(QStringRef *param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_414fc2bc();
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 8); iVar2 = iVar2 + 1) {
    param_2 = param_2 * 0x1f + (uint)*(ushort *)(iVar1 + iVar2 * 2);
  }
  return param_2;
}
