// 功能：功能未能确认；函数体调用了 FUN_0001c5ba、FUN_00020952。
// 名称：FUN_000209c4
// 地址：0x209c4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_000209c4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  FUN_0001c5ba();
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  *param_1 = &PTR_FUN_0001f7fe_1_0003c81c;
  uVar1 = FUN_00020952(uVar1,param_1,extraout_r2,&PTR_FUN_0001f7fe_1_0003c81c,param_4);
  param_1[0xe] = uVar1;
  FUN_00021d0e();
  return param_1;
}
