// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008a93c
// 地址：0x8a93c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0008a93c(int *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  if ((int)param_4 < 1) {
    return 0;
  }
  uVar7 = 0;
  puVar1 = param_3;
  puVar2 = param_2;
  piVar3 = param_1;
  if ((param_4 & 0xfffffffc) != 0) {
    do {
      param_1 = piVar3 + 4;
      param_2 = puVar2 + 4;
      param_3 = puVar1 + 4;
      param_4 = param_4 - 4;
      uVar4 = *puVar1 + *puVar2;
      uVar6 = (uint)CARRY4(*puVar1,*puVar2) + (uint)CARRY4(uVar4,uVar7);
      *piVar3 = uVar4 + uVar7;
      uVar4 = puVar1[1] + puVar2[1];
      uVar7 = (uint)CARRY4(puVar1[1],puVar2[1]) + (uint)CARRY4(uVar6,uVar4);
      piVar3[1] = uVar6 + uVar4;
      uVar4 = puVar1[2] + puVar2[2];
      uVar6 = (uint)CARRY4(puVar1[2],puVar2[2]) + (uint)CARRY4(uVar4,uVar7);
      piVar3[2] = uVar4 + uVar7;
      uVar4 = puVar1[3] + puVar2[3];
      uVar7 = (uint)CARRY4(puVar1[3],puVar2[3]) + (uint)CARRY4(uVar4,uVar6);
      piVar3[3] = uVar4 + uVar6;
      puVar1 = param_3;
      puVar2 = param_2;
      piVar3 = param_1;
    } while ((param_4 & 0xfffffffc) != 0);
    if (param_4 == 0) {
      return uVar7;
    }
  }
  uVar6 = *param_2 + *param_3;
  uVar4 = (uint)CARRY4(*param_2,*param_3) + (uint)CARRY4(uVar6,uVar7);
  *param_1 = uVar6 + uVar7;
  if (param_4 != 1) {
    uVar7 = param_2[1] + param_3[1];
    iVar5 = uVar7 + uVar4;
    uVar4 = (uint)CARRY4(param_2[1],param_3[1]) + (uint)CARRY4(uVar7,uVar4);
    param_1[1] = iVar5;
    if (param_4 != 2) {
      uVar7 = param_3[2] + param_2[2];
      iVar5 = uVar7 + uVar4;
      uVar4 = (uint)CARRY4(param_3[2],param_2[2]) + (uint)CARRY4(uVar7,uVar4);
      param_1[2] = iVar5;
    }
  }
  return uVar4;
}
