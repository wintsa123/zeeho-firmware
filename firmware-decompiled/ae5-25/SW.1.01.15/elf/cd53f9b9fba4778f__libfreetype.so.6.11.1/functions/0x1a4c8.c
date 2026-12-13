// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0001a4c8
// 地址：0x1a4c8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0001a4c8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  *param_4 = 0;
  if (param_2 == 0) {
    return 0x51;
  }
  uVar1 = FUN_0001a41c(param_2,&DAT_00051600,param_5);
  return uVar1;
}
