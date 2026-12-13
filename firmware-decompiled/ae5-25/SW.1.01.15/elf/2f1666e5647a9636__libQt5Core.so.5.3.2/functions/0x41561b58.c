// 功能：功能未能确认；函数体调用了 FUN_41561984、FUN_414d5462。
// 名称：fileName
// 地址：0x41561b58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::fileName() const */

void QResource::fileName(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  FUN_41561984(iVar1);
  *in_r0 = *(undefined4 *)(iVar1 + 4);
  FUN_414d5462();
  return;
}
