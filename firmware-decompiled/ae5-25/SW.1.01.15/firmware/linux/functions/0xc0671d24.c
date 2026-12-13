// 功能：功能未能确认；检查条件 param_1[0x15] == 0。
// 名称：__raw_v4_lookup.constprop.0
// 地址：0xc0671d24
// 组件：Linux
// 反编译器：Ghidra 12.2

void __raw_v4_lookup_constprop_0(int *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  if (param_1 != (int *)0x0) {
    while ((((*(ushort *)((int)param_1 + 0xe) != param_2 || (*param_1 != 0 && *param_1 != param_3))
            || (param_1[1] != param_4 && param_1[1] != 0)) ||
           (param_1[5] != 0 && param_1[5] != param_5))) {
      if (param_1[0x15] == 0) {
        return;
      }
      param_1 = (int *)(param_1[0x15] + -0x54);
      if (param_1 == (int *)0x0) {
        return;
      }
    }
  }
  return;
}
