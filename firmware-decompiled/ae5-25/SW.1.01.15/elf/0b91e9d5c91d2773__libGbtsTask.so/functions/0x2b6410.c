// 功能：功能未能确认。
// 名称：CsrCmnListSearchOffsetUint8
// 地址：0x2b6410
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b643c) */

void CsrCmnListSearchOffsetUint8(int *param_1,int param_2,uint param_3)

{
  for (param_1 = (int *)*param_1;
      (param_1 != (int *)0x0 && (*(byte *)((int)param_1 + param_2) != param_3));
      param_1 = (int *)*param_1) {
  }
  return;
}
