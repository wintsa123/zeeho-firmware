// 功能：功能未能确认；函数体调用了 FUN_0008c8a4、FUN_0008fb80。
// 名称：FUN_0008fc5c
// 地址：0x8fc5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008fc5c(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_1 == 0 || (param_3 == 0 || param_2 == 0)) {
    return 0xffffffff;
  }
  uVar1 = FUN_0008c8a4(param_1 + 0x50);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar1;
  }
  uVar1 = FUN_0008fb80(param_1,param_2,uVar1,param_3);
  return uVar1;
}
