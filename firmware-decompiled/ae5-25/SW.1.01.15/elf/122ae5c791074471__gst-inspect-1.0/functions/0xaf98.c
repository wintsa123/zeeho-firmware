// 功能：功能未能确认；可见对 g_string_insert_c 的调用。
// 名称：FUN_0000af98
// 地址：0xaf98
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

int * FUN_0000af98(int *param_1,undefined1 param_2)

{
  int iVar1;

  if (param_1[1] + 1U < (uint)param_1[2]) {
    iVar1 = param_1[1];
    param_1[1] = iVar1 + 1;
    *(undefined1 *)(*param_1 + iVar1) = param_2;
    *(undefined1 *)(*param_1 + param_1[1]) = 0;
  }
  else {
    g_string_insert_c(param_1,0xffffffff,param_2);
  }
  return param_1;
}
