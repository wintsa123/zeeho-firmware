// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4、FUN_414eeab0，操作全局量 DAT_415e1538、DAT_415e1530，根据条件分支处理，包含循环遍历。
// 名称：FUN_414f08f4
// 地址：0x414f08f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f08f4(int param_1,byte param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;

  if (param_1 == 0) {
    iVar1 = 1;
  }
  else if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xd8);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0xd4) == 0) {
        if (param_3 < 8) {
          uVar7 = *(uint *)(param_1 + 0x48);
          uVar8 = *(uint *)(param_1 + 0x4c);
          uVar10 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
          uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
          uVar9 = (uint)uVar10;
          *(uint *)(param_1 + 0x48) = uVar7 + uVar9;
          *(uint *)(param_1 + 0x4c) = uVar8 + uVar2 + CARRY4(uVar7,uVar9);
          uVar6 = 0;
          if (CARRY4(uVar8,uVar2) || CARRY4(uVar8 + uVar2,(uint)CARRY4(uVar7,uVar9))) {
            iVar1 = *(uint *)(param_1 + 0x40) + 1;
            iVar3 = *(int *)(param_1 + 0x44) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x40));
            *(int *)(param_1 + 0x40) = iVar1;
            *(int *)(param_1 + 0x44) = iVar3;
            if (iVar3 == 0 && iVar1 == 0) {
              uVar6 = 2;
            }
          }
          *(undefined4 *)(param_1 + 0xd8) = uVar6;
          FUN_414eeab0(param_1,(&DAT_415e1538)[param_3] | param_2 & (&DAT_415e1530)[param_3],param_3
                       ,param_2 & (&DAT_415e1530)[param_3],param_4);
          puVar5 = (undefined1 *)(param_1 + 0x52);
          do {
            puVar4 = puVar5 + 1;
            *puVar5 = 0;
            puVar5 = puVar4;
          } while ((undefined1 *)(param_1 + 0xd2) != puVar4);
          *(undefined4 *)(param_1 + 0xd4) = 1;
          *(undefined8 *)(param_1 + 0x48) = 0;
          *(undefined8 *)(param_1 + 0x40) = 0;
          return *(int *)(param_1 + 0xd8);
        }
        iVar1 = 4;
      }
      else {
        iVar1 = 3;
      }
      *(int *)(param_1 + 0xd8) = iVar1;
    }
  }
  return iVar1;
}
