// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000533a4、FUN_00053428，操作全局量 LAB_0005366e、LAB_000537c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000535c0
// 地址：0x535c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000535c0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  int local_58;
  int local_54;
  int local_48;

  iVar10 = *(int *)(param_1 + 0x318);
  iVar5 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = iVar5 + param_3;
    local_48 = iVar5;
  }
  else {
    local_48 = 0;
    iVar1 = param_3;
  }
  if (iVar5 * 3 < iVar1) {
    return -100;
  }
  iVar5 = 0x53609;
  iVar1 = FUN_000533a4(param_2 * 0xf4 + param_1 + 0x14,param_4,param_5,param_6,iVar10);
  if (iVar1 == 0) {
    local_58 = param_8 + param_7 * param_4 * 4;
    if (param_4 < param_4 + param_6) {
      iVar6 = iVar10 + -4;
      local_54 = param_4;
      do {
        iVar7 = *(int *)(param_1 + 0x2f4);
        iVar11 = iVar6;
        if (iVar7 == param_2) {
          *(undefined4 *)(param_1 + iVar10 * 4 + 0x24d4 + local_54 * 0x14) =
               *(undefined4 *)(param_1 + 0x2f8 + local_54 * 4);
          if (iVar6 < 0) goto LAB_0005366e;
LAB_000537c8:
          iVar15 = local_54 * 4;
          iVar7 = *(int *)(param_1 + (local_54 * 5 + iVar11 + 0x86e) * 4 + 0x31c);
        }
        else if (iVar6 < 0) {
LAB_0005366e:
          do {
            iVar11 = iVar11 + 5;
          } while (iVar11 < 0);
          if (iVar7 == param_2) goto LAB_000537c8;
          iVar7 = 0x800000;
          iVar15 = local_54 << 2;
        }
        else {
          iVar7 = 0x800000;
          iVar15 = local_54 << 2;
        }
        iVar12 = iVar11 << 2;
        iVar13 = -3;
        iVar15 = iVar15 + local_54;
        iVar14 = iVar15 + param_2 * 0x3d;
        do {
          iVar3 = *(int *)(param_1 + (iVar14 + iVar11) * 4 + 100);
          if (iVar3 < 0) {
            iVar3 = param_1 + 0x223c;
          }
          else {
            iVar3 = iVar3 * 0x298 + param_1 + 0x31c;
          }
          uVar8 = *(int *)(iVar12 + iVar3 + 4) - 1;
          if (0xf < uVar8) {
            return -100;
          }
          iVar2 = *(int *)(param_1 + 4);
          iVar9 = uVar8 + iVar11 * 0x10 + 3;
          uVar8 = *(uint *)(iVar3 + iVar9 * 8);
          if (iVar7 != 0x800000) {
            uVar8 = (uint)((ulonglong)
                           ((longlong)(int)uVar8 *
                           (longlong)*(int *)(param_1 + (iVar15 + iVar11 + 0x86e) * 4 + 0x31c)) >>
                          0x20);
            if ((int)((int)uVar8 >> 0x1f ^ uVar8) < 0x400000) {
              uVar8 = uVar8 << 9;
            }
            else {
              uVar8 = ~((int)uVar8 >> 0x1f ^ 0x80000000U);
            }
          }
          iVar12 = iVar11 + 1;
          if (iVar12 < 5) {
            iVar5 = iVar12 * 0x80;
            iVar11 = iVar12;
          }
          else {
            iVar11 = 0;
          }
          if (iVar12 < 5) {
            iVar16 = iVar5 + 0x18;
          }
          else {
            iVar16 = 0x18;
          }
          iVar5 = *(int *)(param_1 + (iVar14 + iVar11) * 4 + 100);
          if (iVar5 < 0) {
            iVar4 = param_1 + 0x223c;
          }
          else {
            iVar4 = iVar5 * 0x298 + param_1 + 0x31c;
          }
          iVar5 = *(int *)(param_1 + 0x2f4);
          bVar17 = iVar5 == param_2;
          iVar12 = iVar11 * 4;
          if (bVar17) {
            iVar5 = iVar15 + iVar11;
          }
          if (bVar17) {
            iVar5 = iVar5 + 0x86e;
          }
          if (bVar17) {
            iVar7 = *(int *)(param_1 + iVar5 * 4 + 0x31c);
          }
          iVar5 = 0x53783;
          iVar3 = FUN_00053428(iVar2,*(undefined4 *)(iVar4 + iVar12 + 4),iVar4 + iVar16,
                               iVar2 * iVar13 + param_3 + local_48,1,uVar8,
                               (int)(short)(*(short *)(iVar3 + iVar9 * 8 + 4) - (short)iVar2),iVar7,
                               local_58);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != 1);
        local_58 = local_58 + param_7 * 4;
        local_54 = local_54 + 1;
      } while (param_4 + param_6 != local_54);
    }
  }
  return iVar1;
}
