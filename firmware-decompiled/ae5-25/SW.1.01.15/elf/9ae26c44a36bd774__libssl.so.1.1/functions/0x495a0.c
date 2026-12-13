// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000495a0
// 地址：0x495a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000495a0(int param_1,int param_2,int *param_3)

{
  if (param_2 == 0) {
LAB_000495c0:
    *param_3 = param_2;
    return 1;
  }
  if (param_1 == 0x10000) {
    if (param_2 - 0x300U < 5) goto LAB_000495c0;
  }
  else if (param_1 == 0x1ffff) {
    if (0xff00 < param_2 || param_2 < 0xfefd && param_2 != 0x100) {
      return 0;
    }
    goto LAB_000495c0;
  }
  return 0;
}
