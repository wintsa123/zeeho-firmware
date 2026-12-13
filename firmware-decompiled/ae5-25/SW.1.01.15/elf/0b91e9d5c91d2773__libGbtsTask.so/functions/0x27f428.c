// 功能：功能未能确认。
// 名称：rfc_get_mux_by_cid
// 地址：0x27f428
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0027f45a) */

void rfc_get_mux_by_cid(int *param_1,uint param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)(*param_1 + 4);
      (piVar1 != (int *)0x0 && (*(ushort *)(piVar1 + 0x11) != param_2)); piVar1 = (int *)*piVar1) {
  }
  param_1[1] = (int)piVar1;
  return;
}
