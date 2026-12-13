// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_4156cd38
// 地址：0x4156cd38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156cd38(void *param_1)

{
  int iVar1;

  iVar1 = FUN_414d552c((int)param_1 + 0x20);
  if (iVar1 == 0) {
    FUN_4156ccec(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}
