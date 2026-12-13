// 功能：功能未能确认。
// 名称：CsrCmnListSearchOffsetUint16
// 地址：0x2b6448
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b6474) */

void CsrCmnListSearchOffsetUint16(int *param_1,int param_2,uint param_3)

{
  for (param_1 = (int *)*param_1;
      (param_1 != (int *)0x0 && (*(ushort *)((int)param_1 + param_2) != param_3));
      param_1 = (int *)*param_1) {
  }
  return;
}
