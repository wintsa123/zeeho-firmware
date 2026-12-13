// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：constructor
// 地址：0x4159d3e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::constructor(int) const */

void QMetaObject::constructor(int param_1)

{
  int in_r1;
  int in_r2;
  int iVar1;

  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if ((-1 < in_r2) && (in_r2 < *(int *)(*(int *)(in_r1 + 8) + 0x28))) {
    iVar1 = *(int *)(*(int *)(in_r1 + 8) + 0x2c);
    *(int *)param_1 = in_r1;
    *(int *)(param_1 + 4) = in_r2 * 5 + iVar1;
  }
  return;
}
