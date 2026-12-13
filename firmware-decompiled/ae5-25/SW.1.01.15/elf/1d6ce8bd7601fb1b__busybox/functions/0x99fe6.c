// 功能：功能未能确认；函数体调用了 FUN_0009bdc2。
// 名称：FUN_00099fe6
// 地址：0x99fe6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00099fe6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0009bdc2(param_1,0,0,1,0x20,param_2,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0xffffffff;
  }
  return;
}
