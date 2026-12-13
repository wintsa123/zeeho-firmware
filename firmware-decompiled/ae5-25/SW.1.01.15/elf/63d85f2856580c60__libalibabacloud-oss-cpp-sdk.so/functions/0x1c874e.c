// 功能：功能未能确认；函数体调用了 FUN_001cae28、FUN_001c645e。
// 名称：FUN_001c874e
// 地址：0x1c874e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c874e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int *param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *local_24;

  local_24 = param_5;
  while (local_24 = local_24 + 1, local_24 < param_9) {
    iVar4 = *local_24;
    iVar3 = *local_24;
    iVar1 = FUN_001cae28();
    uVar2 = FUN_001c645e(param_1);
    FUN_001cae38(iVar4,iVar3 + iVar1 * 0x28,uVar2);
  }
  if (param_5 == param_9) {
    uVar2 = FUN_001c645e(param_1);
    FUN_001cae38(param_2,param_6,uVar2);
  }
  else {
    uVar2 = FUN_001c645e(param_1);
    FUN_001cae38(param_2,param_4,uVar2);
    uVar2 = FUN_001c645e(param_1);
    FUN_001cae38(param_7,param_6,uVar2);
  }
  return;
}
