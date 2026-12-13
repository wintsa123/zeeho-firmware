// 功能：功能未能确认；函数体调用了 FUN_414fbd10。
// 名称：qHash
// 地址：0x414fbd7a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QByteArray const&, unsigned int) */

void qHash(QByteArray *param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  FUN_414fbd10(*(int *)(iVar1 + 0xc) + iVar1,*(undefined4 *)(iVar1 + 4),param_2);
  return;
}
