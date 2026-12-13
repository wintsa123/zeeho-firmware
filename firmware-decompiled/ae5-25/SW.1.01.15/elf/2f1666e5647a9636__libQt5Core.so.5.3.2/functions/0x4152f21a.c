// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_4152f21a
// 地址：0x4152f21a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152f21a(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    uVar1 = FUN_4152f194(param_1,param_2 + 3U & 0xfffffffc);
    return uVar1;
  }
  return 0;
}
