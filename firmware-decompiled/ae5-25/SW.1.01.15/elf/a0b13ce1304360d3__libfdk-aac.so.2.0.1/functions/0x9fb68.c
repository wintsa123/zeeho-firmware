// 功能：功能未能确认；函数体调用了 FUN_0009f8b4。
// 名称：FUN_0009fb68
// 地址：0x9fb68
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009fb68(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (param_3 >> 1 < 1) {
    FUN_0009f8b4();
    return;
  }
  puVar5 = param_1 + param_3;
  puVar3 = param_1;
  do {
    puVar5 = puVar5 + -1;
    uVar1 = *puVar3;
    puVar4 = puVar3 + 1;
    *puVar3 = *puVar5;
    *puVar5 = uVar1;
    puVar3 = puVar4;
  } while (param_1 + (param_3 >> 1) != puVar4);
  FUN_0009f8b4(param_1,param_2,param_3,param_4);
  iVar2 = 1;
  do {
    param_1[iVar2] = -param_1[iVar2];
    iVar2 = iVar2 + 2;
  } while (iVar2 < param_3);
  return;
}
