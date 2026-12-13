// 功能：功能未能确认；函数体调用了 FUN_00063268。
// 名称：xmlShellDu
// 地址：0x649e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlShellDu(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0 || param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_00063268(param_1,param_3);
  return uVar1;
}
