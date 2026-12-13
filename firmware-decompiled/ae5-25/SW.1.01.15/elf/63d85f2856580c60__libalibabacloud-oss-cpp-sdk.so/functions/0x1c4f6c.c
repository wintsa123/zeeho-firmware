// 功能：功能未能确认；函数体调用了 FUN_001c4f56。
// 名称：FUN_001c4f6c
// 地址：0x1c4f6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c4f6c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 uStack_c;

  puVar1 = (undefined4 *)FUN_001c4f56(param_1);
  local_10 = *puVar1;
  uStack_c = puVar1[1];
  puVar1 = (undefined4 *)FUN_001c4f56(param_2);
  uVar2 = puVar1[1];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  puVar1 = (undefined4 *)FUN_001c4f56(&local_10);
  uVar2 = puVar1[1];
  *param_2 = *puVar1;
  param_2[1] = uVar2;
  return;
}
