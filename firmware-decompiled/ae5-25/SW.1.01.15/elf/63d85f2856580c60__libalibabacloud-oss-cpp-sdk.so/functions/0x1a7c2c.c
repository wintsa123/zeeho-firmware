// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_001a7c2c
// 地址：0x1a7c2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a7c2c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar1 = (undefined4 *)FUN_001a7caa(param_2);
  puVar1 = (undefined4 *)*puVar1;
  puVar2 = operator_new(0x1c);
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  uVar5 = puVar1[3];
  *puVar2 = *puVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  uVar3 = puVar1[5];
  uVar4 = puVar1[6];
  puVar2[4] = puVar1[4];
  puVar2[5] = uVar3;
  puVar2[6] = uVar4;
  puVar1 = (undefined4 *)FUN_001a7c14(param_1);
  *puVar1 = puVar2;
  return;
}
