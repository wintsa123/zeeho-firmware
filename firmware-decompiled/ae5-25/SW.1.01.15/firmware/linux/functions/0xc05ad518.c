// 功能：带 syndrome 的写 OOB 实现：按 ECC 布局先写主区数据，再生成并写入 ECC 字节，完成 OOB 写入。
// 名称：nand_write_oob_syndrome
// 地址：0xc05ad518
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_write_oob_syndrome(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 auStack_2c [2];

  iVar5 = *(int *)(param_2 + 0x504);
  iVar9 = *(int *)(param_2 + 0x508) + *(int *)(param_2 + 0x514) + *(int *)(param_2 + 0x518);
  iVar3 = *(int *)(param_2 + 0x500);
  iVar7 = *(int *)(param_2 + 0x4f0);
  iVar6 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_2 + 0x518) == 0 && *(int *)(param_2 + 0x514) == 0) {
    (**(code **)(param_2 + 0x268))(param_1,0x80,iVar3 * (iVar5 + iVar9),param_3);
  }
  else {
    (**(code **)(param_2 + 0x268))(param_1,0x80,iVar5);
    if (0 < iVar3) {
      iVar10 = 0;
      iVar8 = iVar7;
      iVar11 = iVar5;
      while( true ) {
        iVar11 = iVar9 + iVar5 + iVar11;
        iVar7 = iVar6;
        if (iVar9 <= iVar6) {
          iVar7 = iVar9;
        }
        iVar6 = iVar6 - iVar7;
        iVar7 = iVar8 + iVar7;
        (**(code **)(param_2 + 0x24c))(param_1,iVar8);
        iVar10 = iVar10 + 1;
        if (iVar3 == iVar10) break;
        iVar8 = iVar7;
        if (*(uint *)(param_1 + 0x14) < 0x201) {
          auStack_2c[0] = 0xffffffff;
          if (0 < iVar5) {
            iVar7 = iVar5;
            do {
              iVar4 = iVar7;
              if (3 < iVar7) {
                iVar4 = 4;
              }
              iVar7 = iVar7 - iVar4;
              (**(code **)(param_2 + 0x24c))(param_1,auStack_2c);
            } while (0 < iVar7);
          }
        }
        else {
          (**(code **)(param_2 + 0x268))(param_1,0x85,iVar11,0xffffffff);
        }
      }
    }
  }
  if (0 < iVar6) {
    (**(code **)(param_2 + 0x24c))(param_1,iVar7,iVar6);
  }
  (**(code **)(param_2 + 0x268))(param_1,0x10,0xffffffff);
  uVar1 = (**(code **)(param_2 + 0x26c))(param_1,param_2);
  uVar2 = 0;
  if ((uVar1 & 1) != 0) {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
