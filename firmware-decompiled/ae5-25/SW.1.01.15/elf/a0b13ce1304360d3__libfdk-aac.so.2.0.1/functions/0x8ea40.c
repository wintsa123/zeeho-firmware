// 功能：功能未能确认；检查条件 param_5 == 0。
// 名称：FUN_0008ea40
// 地址：0x8ea40
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0008ea40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;

  if (param_5 == 0) {
    uVar1 = FUN_0008e7a8(param_1,param_2,param_4,&DAT_000c30a0,&DAT_000c30dc,7,0xe,param_6);
    return uVar1;
  }
  if (param_5 == 1) {
    uVar1 = FUN_0008e898();
    return uVar1;
  }
  *param_6 = 1;
  return 0;
}
