// 功能：功能未能确认；可见对 d_walk 的调用。
// 名称：have_submounts
// 地址：0xc04a020c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 have_submounts(undefined4 param_1)

{
  undefined4 auStack_c [2];

  auStack_c[0] = 0;
  d_walk(param_1,auStack_c,0xc049fa21);
  return auStack_c[0];
}
