// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e23e72，使用字符串 "[%s] pFileInputRoutine = 0x%x, pFileInputPara…"，并访问全局量 LAB_ram_02e132e6，根据条件分支处理。
// 名称：FUN_ram_02e13026
// 地址：0x2e13026
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e13026(int param_1,int param_2,undefined4 *param_3,int param_4,uint param_5)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int local_40;
  uint local_34;

  if ((param_3 == (undefined4 *)0x0) || (param_4 == 0)) {
    FUN_ram_02e6869e("[%s] pFileInputRoutine = 0x%x, pFileInputParam = 0x%x\n",
                     "MKV_EBMLSeekIDParser",param_3,param_4);
    return;
  }
  uVar7 = 0x4000000;
  if ((param_5 & 0x4000000) == 0) {
    uVar7 = 0x2000000;
    if ((param_5 & 0x2000000) == 0) {
      uVar7 = 0x40000;
      if ((param_5 & 0x40000) == 0) {
        uVar7 = 0x1000000;
        if ((param_5 & 0x1000000) == 0) {
          uVar7 = 0x400000;
          if ((param_5 & 0x400000) == 0) {
            uVar7 = 0x200000;
            if ((param_5 & 0x200000) == 0) {
              uVar7 = 0x100000;
              if ((param_5 & 0x100000) == 0) {
                if ((param_5 >> 0x13 & 1) == 0) {
                  return;
                }
                iVar9 = 6;
                uVar7 = 0x80000;
              }
              else {
                iVar9 = 2;
              }
            }
            else {
              iVar9 = 5;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x29e8) = 0;
            *(undefined4 *)(param_1 + 0x29ec) = *(undefined4 *)(param_1 + 0x29f4);
            *(undefined4 *)(param_1 + 0x29f0) = *(undefined4 *)(param_1 + 0x29f4);
            iVar9 = 4;
          }
        }
        else {
          *(undefined2 *)(param_1 + 0x100) = 0;
          *(undefined1 *)(param_1 + 0x141) = 0;
          *(undefined1 *)(param_1 + 0x142) = 0;
          *(undefined1 *)(param_1 + 0x143) = 0;
          *(undefined1 *)(param_1 + 0x13e) = 0xff;
          *(undefined1 *)(param_1 + 0x13f) = 0xff;
          *(undefined1 *)(param_1 + 0x140) = 0xff;
          iVar9 = 1;
        }
      }
      else {
        iVar9 = 3;
      }
    }
    else {
      iVar9 = 7;
    }
  }
  else {
    iVar9 = 0;
  }
  puVar8 = (uint *)(iVar9 * 0x88 + 0x2170 + param_1);
  local_40 = 0;
  do {
    if (*(short *)(iVar9 * 0x88 + param_1 + 0x2168) <= local_40) {
      return;
    }
    uVar3 = *(int *)(param_1 + 0x1d20) + *puVar8;
    uVar10 = uVar3 & 0x1ff;
    iVar5 = puVar8[1] + *(int *)(param_1 + 0x1d24) + (uint)(uVar3 < *puVar8);
    *(uint *)(param_1 + 0x3790) = uVar3;
    *(uint *)(param_1 + 0x180) = uVar3;
    pcVar11 = (code *)param_3[1];
    *(int *)(param_1 + 0x3794) = iVar5;
    *(int *)(param_1 + 0x184) = iVar5;
    (*pcVar11)(param_4,iVar5,uVar3 - uVar10,iVar5 - (uint)(uVar3 < uVar3 - uVar10),0);
    *(undefined4 *)(param_1 + 0x37a0) = 0x2000;
    iVar5 = (*(code *)*param_3)(param_4,param_2,0x2000,(code *)*param_3);
    puVar8 = puVar8 + 2;
    iVar4 = (**(code **)(param_1 + 0xcc))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    if (iVar4 != 0) {
      return;
    }
    if (iVar5 < 1) {
      return;
    }
    if (iVar5 < 0x2000) {
      *(int *)(param_1 + 0x37a0) = iVar5;
    }
    iVar5 = param_2 + uVar10;
    *(uint *)(param_1 + 0x37a0) = *(int *)(param_1 + 0x37a0) - uVar10;
    while( true ) {
      if (((*(uint *)(param_1 + 0x378c) <= *(uint *)(param_1 + 0x3794)) &&
          ((*(uint *)(param_1 + 0x378c) != *(uint *)(param_1 + 0x3794) ||
           (*(uint *)(param_1 + 0x3788) <= *(uint *)(param_1 + 0x3790))))) ||
         ((uVar7 == 0x400000 && (39999 < *(uint *)(param_1 + 0x29e8))))) goto LAB_ram_02e132e6;
      uVar3 = FUN_ram_02e23e72(iVar5,&local_34,param_1 + 0x100);
      if (iVar9 == 3) break;
      if ((((uVar7 | 0x800000) & local_34) == 0) && (-1 < (int)local_34)) goto LAB_ram_02e132e6;
      while( true ) {
        if (*(uint *)(param_1 + 0x37a0) < 0x40) {
          (*(code *)param_3[1])
                    (param_4,(code *)param_3[1],*(uint *)(param_1 + 0x3790) & 0xfffffe00,
                     *(undefined4 *)(param_1 + 0x3794),0);
          iVar5 = (*(code *)*param_3)(param_4,param_2,0x2000,(code *)*param_3);
          if (iVar5 < 1) {
            return;
          }
          uVar10 = *(uint *)(param_1 + 0x3790) & 0x1ff;
          *(uint *)(param_1 + 0x37a0) = 0x2000 - uVar10;
          iVar5 = uVar10 + param_2;
        }
        uVar10 = *(uint *)(param_1 + 0x37a0);
        uVar6 = *(uint *)(param_1 + 0x3790);
        if (uVar3 <= uVar10) break;
        *(uint *)(param_1 + 0x3790) = uVar6 + uVar10;
        *(uint *)(param_1 + 0x3794) = (uint)(uVar6 + uVar10 < uVar6) + *(int *)(param_1 + 0x3794);
        uVar3 = uVar3 - uVar10;
        *(undefined4 *)(param_1 + 0x37a0) = 0;
      }
      iVar5 = iVar5 + uVar3;
      *(uint *)(param_1 + 0x3790) = uVar6 + uVar3;
      *(uint *)(param_1 + 0x3794) =
           *(int *)(param_1 + 0x3794) + ((int)uVar3 >> 0x1f) + (uint)(uVar6 + uVar3 < uVar6);
      *(uint *)(param_1 + 0x37a0) = uVar10 - uVar3;
    }
    bVar1 = *(int *)(param_1 + 0x379c) == 0;
    bVar2 = *(int *)(param_1 + 0x3798) == 0;
    if (bVar1 && bVar2) {
      *(undefined4 *)(param_1 + 0x3798) = *(undefined4 *)(param_1 + 0x180);
      *(undefined4 *)(param_1 + 0x379c) = *(undefined4 *)(param_1 + 0x184);
    }
    if ((*(int *)(param_1 + 0x3798) != *(int *)(param_1 + 0x180)) ||
       (*(int *)(param_1 + 0x379c) != *(int *)(param_1 + 0x184))) {
      *(int *)(param_1 + 0x3798) = *(int *)(param_1 + 0x180);
      *(int *)(param_1 + 0x379c) = *(int *)(param_1 + 0x184);
      return;
    }
    if (bVar1 && bVar2) {
      return;
    }
LAB_ram_02e132e6:
    local_40 = local_40 + 1;
  } while( true );
}
