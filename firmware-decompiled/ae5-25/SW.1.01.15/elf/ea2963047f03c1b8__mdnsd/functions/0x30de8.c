// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00030de8
// 地址：0x30de8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00030de8(int *param_1,int *param_2)

{
  if (*param_1 != 0) {
    return 0;
  }
  if ((param_1[1] == 0) && (param_1[2] == -0x10000)) {
    *param_2 = param_1[3];
    return 1;
  }
  return 0;
}
