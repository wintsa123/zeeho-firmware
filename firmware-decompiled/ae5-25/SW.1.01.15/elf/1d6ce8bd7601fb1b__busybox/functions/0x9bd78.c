// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0009bd78
// 地址：0x9bd78
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009bd8e) */

undefined4 FUN_0009bd78(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    param_2 = FUN_00085e10(1,0x18);
  }
  else {
    FUN_0008b6e8(param_2,0,0x18);
  }
  return param_2;
}
