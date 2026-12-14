// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055a1c、FUN_0001d1b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055a4c
// 地址：0x55a4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_00055a4c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  piVar4 = (int *)*param_1;
  if (piVar4[0x1c] != 0) {
    FUN_00055a1c(piVar4);
  }
  iVar2 = param_1[0xd];
  iVar1 = param_1[4];
  iVar5 = param_1[0xe];
  piVar4[0x16] = param_1[2];
  iVar6 = param_1[5];
  piVar4[0x22] = iVar2;
  iVar2 = param_1[0xb];
  uVar7 = param_1[8];
  uVar8 = param_1[9];
  piVar4[0x17] = iVar1;
  piVar4[6] = iVar5;
  iVar1 = *piVar4;
  iVar5 = param_1[0x11];
  piVar4[7] = iVar2;
  uVar3 = param_1[0x12];
  piVar4[0x1c] = iVar6;
  *(undefined4 *)(iVar1 + 0x20) = uVar7;
  *(undefined4 *)(iVar1 + 0x24) = uVar8;
  piVar4[0xb] = iVar5;
  *(undefined4 *)(iVar1 + 0x58) = uVar3;
  FUN_0001d1b0(iVar1,piVar4 + 0x33,0xffffffff,0,param_4);
  uVar3 = param_1[0xc];
  piVar4[0x33] = param_1[10];
  param_1[10] = 0;
  return uVar3;
}
