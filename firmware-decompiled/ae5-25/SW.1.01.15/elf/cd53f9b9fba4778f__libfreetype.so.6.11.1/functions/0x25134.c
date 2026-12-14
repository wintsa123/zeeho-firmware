// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d4c、FUN_00050500，操作全局量 LAB_000251a4、LAB_000251d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025134
// 地址：0x25134
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00025134(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  if (param_2 == 0) {
    iVar6 = *(int *)(param_1 + 0x1c);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x1c);
    uVar7 = 1;
    do {
      while( true ) {
        if (iVar6 < 2) {
          if (*(char *)(param_1 + 0x231) != '\0') {
            *(undefined4 *)(param_1 + 0xc) = 0x81;
          }
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
          return;
        }
        iVar4 = iVar6 + -1;
        iVar6 = iVar6 + -2;
        *(int *)(param_1 + 0x1c) = iVar6;
        uVar1 = *(ushort *)(*(int *)(param_1 + 0x18) + iVar4 * 4);
        if (*(ushort *)(param_1 + 0x2c) <= uVar1) break;
        uVar8 = *(uint *)(*(int *)(param_1 + 0x18) + iVar6 * 4);
        uVar5 = (uVar8 & 0xff) >> 4;
        if (*(char *)(param_1 + 0x170) == 'q') {
          uVar5 = uVar5 + 0x10;
        }
        else if (*(char *)(param_1 + 0x170) == 'r') {
          uVar5 = uVar5 + 0x20;
        }
        sVar2 = *(short *)(param_1 + 0x14c);
        iVar6 = FUN_00021d4c(param_1);
        if (iVar6 == (int)sVar2 + uVar5) {
          uVar8 = uVar8 & 0xf;
          iVar6 = uVar8 - 8;
          if (-1 < iVar6) {
            iVar6 = uVar8 - 7;
          }
          uVar3 = FUN_00050500(iVar6 << 6,1 << ((int)*(short *)(param_1 + 0x14e) & 0xffU));
          (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x24,uVar1,uVar3,param_4);
        }
        iVar6 = *(int *)(param_1 + 0x1c);
LAB_000251a4:
        uVar7 = uVar7 + 1;
        if (param_2 < uVar7) goto LAB_000251d2;
      }
      if (*(char *)(param_1 + 0x231) == '\0') goto LAB_000251a4;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    } while (uVar7 <= param_2);
  }
LAB_000251d2:
  *(int *)(param_1 + 0x20) = iVar6;
  return;
}
