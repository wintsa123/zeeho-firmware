// 功能：功能未能确认；函数体调用了 FUN_0001631c、FUN_00017c64。
// 名称：FUN_00017644
// 地址：0x17644
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00017644(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];

  param_1[2] = param_2;
  *param_1 = &PTR_FUN_00017598_1_0002dff0;
  FUN_0001631c(auStack_30,"[ServiceFramework]","Client_Binder","Client_Binder",0);
  uVar1 = FUN_00017c64(param_1[2],param_3,param_4,param_5);
  param_1[1] = uVar1;
  FUN_000163f4(auStack_30);
  return param_1;
}
