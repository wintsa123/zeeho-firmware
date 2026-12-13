// 功能：功能未能确认；函数体调用了 FUN_00023f2c。
// 名称：FUN_0002bc38
// 地址：0x2bc38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bc38(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0xc) & 0xff000000) == 0x3000000) {
    iVar2 = FUN_00023f2c(param_2,*(uint *)(param_1 + 0xc) & 0xffff,2);
    uVar1 = 0;
    if (iVar2 != 0) {
      *param_3 = 2;
      return 1;
    }
  }
  else {
    uVar1 = 1;
    *param_3 = 0;
  }
  return uVar1;
}
