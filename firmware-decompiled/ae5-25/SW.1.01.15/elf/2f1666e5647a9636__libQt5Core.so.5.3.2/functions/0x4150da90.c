// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：leftRef
// 地址：0x4150da90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::leftRef(int) const */

void QString::leftRef(int param_1)

{
  int *in_r1;
  uint in_r2;
  uint uVar1;

  uVar1 = *(uint *)(*in_r1 + 4);
  *(int **)param_1 = in_r1;
  *(undefined4 *)(param_1 + 4) = 0;
  if (uVar1 < in_r2) {
    *(uint *)(param_1 + 8) = uVar1;
  }
  else {
    *(uint *)(param_1 + 8) = in_r2;
  }
  return;
}
