// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0002c328
// 地址：0x2c328
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002c328(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    uVar1 = FUN_0002c2d8();
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("no devices of type %s available",uVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00019fd8("device %u out of range");
}
