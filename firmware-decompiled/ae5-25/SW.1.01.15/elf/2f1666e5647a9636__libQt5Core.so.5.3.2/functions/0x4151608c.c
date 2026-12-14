// 功能：实现 offsetFromUtc：处理相关业务逻辑；调用 QTimeZonePrivate::offsetFromUtc，返回处理结果，反编译提示：通过 *piVar1 + 0x24 处的函数指针间接调用。
// 名称：offsetFromUtc
// 地址：0x4151608c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::offsetFromUtc(long long) const */

int QTimeZonePrivate::offsetFromUtc(longlong param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)param_1;
  iVar2 = (**(code **)(*piVar1 + 0x24))();
  iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1);
  return iVar3 + iVar2;
}
