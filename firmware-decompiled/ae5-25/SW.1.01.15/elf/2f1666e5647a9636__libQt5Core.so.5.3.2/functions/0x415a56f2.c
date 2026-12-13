// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：property
// 地址：0x415a56f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::property(int) const */

int QMetaObjectBuilder::property(int param_1)

{
  int iVar1;
  int in_r1;
  int in_r2;

  if ((in_r2 < 0) || (iVar1 = FUN_415a7e6a(*(int *)(in_r1 + 4) + 0x14), iVar1 <= in_r2)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    *(int *)param_1 = in_r1;
    *(int *)(param_1 + 4) = in_r2;
  }
  return param_1;
}
