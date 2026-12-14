// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006bbd0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00063300
// 地址：0x63300
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint FUN_00063300(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int *piVar8;

  if (*param_4 == 0) {
    puVar7 = (ushort *)(param_1 + 0x16);
    uVar5 = 0xf - param_3;
    piVar8 = (int *)(param_2 + 0x30);
    do {
      puVar7 = puVar7 + 1;
      if (*puVar7 != 0) {
        *piVar8 = (int)((uint)*puVar7 << (uVar5 & 0xff)) >> 1;
        *param_4 = 1;
      }
      piVar8 = piVar8 + 1;
    } while (puVar7 != (ushort *)(param_1 + 0x56));
  }
  else {
    uVar5 = 0xf - param_3;
  }
  puVar7 = (ushort *)(param_1 + 0x16);
  uVar6 = 0;
  iVar4 = 0xc;
  puVar3 = (undefined4 *)(param_2 + 0x30);
  piVar8 = param_4;
  do {
    puVar7 = puVar7 + 1;
    iVar1 = (uint)*puVar7 << (uVar5 & 0xff);
    FUN_0006bbd0(iVar1,6,puVar3,param_4,piVar8);
    param_4 = (int *)*puVar3;
    uVar2 = iVar4 - 0xc;
    iVar4 = iVar4 + 1;
    if ((int)param_4 < iVar1) {
      uVar6 = uVar6 | 1 << (uVar2 & 0xff);
    }
    puVar3 = puVar3 + 1;
  } while (iVar4 != 0x2c);
  return uVar6;
}
