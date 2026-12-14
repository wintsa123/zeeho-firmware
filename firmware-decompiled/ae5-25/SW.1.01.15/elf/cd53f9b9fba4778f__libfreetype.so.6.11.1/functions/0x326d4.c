// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032454、FT_RoundFix、FT_Outline_Transform、FT_Outline_Translate、FT_Vector_Transform，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000326d4
// 地址：0x326d4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000326d4(int param_1,int param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int local_62c;
  int local_628;
  undefined4 local_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  int local_614;
  int local_610;
  int local_60c;
  int iStack_608;
  undefined1 auStack_604 [16];
  int local_5f4;
  undefined4 local_5e4;
  undefined4 local_5dc;
  undefined1 local_5bf;
  int local_5bc;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int local_94;
  int local_90;

  iVar3 = *(int *)(param_1 + 4);
  if (param_3 < *(uint *)(iVar3 + 0x10)) {
    uVar8 = *(undefined4 *)(param_2 + 0x14);
    if ((int)(param_4 << 0x15) < 0) {
      param_4 = param_4 | 3;
    }
    iVar4 = *(int *)(iVar3 + 0x88);
    pcVar7 = (code *)**(undefined4 **)(iVar4 + 0xc);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0xa8) = uVar8;
    *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
    iVar6 = (*pcVar7)(auStack_604,iVar3,param_2,param_1,0,0,(param_4 & 3) == 0,
                      (param_4 & 0xfffff) >> 0x10,0x32455);
    if (iVar6 == 0) {
      local_5bf = (undefined1)((param_4 & 0x7ff) >> 10);
      iVar6 = FUN_00032454(auStack_604,param_3);
      if (iVar6 == 0) {
        local_624 = local_a4;
        uStack_620 = uStack_a0;
        uStack_61c = uStack_9c;
        uStack_618 = uStack_98;
        (**(code **)(*(int *)(iVar4 + 0xc) + 4))(auStack_604);
        *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 1 | 4;
        if ((param_4 & 0x400) != 0) {
          iVar6 = *(int *)(param_1 + 0x9c);
          iVar3 = FT_RoundFix(local_5e4);
          *(int *)(param_1 + 0x20) = iVar3 >> 0x10;
          iVar3 = FT_RoundFix(local_5dc);
          *(int *)(param_1 + 0x28) = iVar3 >> 0x10;
          *(undefined4 *)(iVar6 + 0xc) = local_624;
          *(undefined4 *)(iVar6 + 0x10) = uStack_620;
          *(undefined4 *)(iVar6 + 0x14) = uStack_61c;
          *(undefined4 *)(iVar6 + 0x18) = uStack_618;
          *(undefined1 *)(iVar6 + 8) = 1;
          *(int *)(iVar6 + 0x1c) = local_94;
          *(int *)(iVar6 + 0x20) = local_90;
          return 0;
        }
        iVar4 = param_1 + 0x6c;
        iVar6 = FT_RoundFix(local_5dc);
        *(int *)(param_1 + 0x28) = iVar6 >> 0x10;
        iVar6 = FT_RoundFix(local_5dc);
        *(int *)(param_1 + 0x38) = iVar6 >> 0x10;
        *(undefined1 *)(*(int *)(param_1 + 0x9c) + 8) = 0;
        iVar6 = *(int *)(iVar3 + 200);
        iVar3 = *(int *)(iVar3 + 0xd0);
        uVar1 = *(ushort *)(param_2 + 0xe);
        *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
        iVar3 = iVar3 - iVar6 >> 0x10;
        *(int *)(param_1 + 0x34) = iVar3;
        *(int *)(param_1 + 0x3c) = iVar3;
        if (uVar1 < 0x18) {
          *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x100;
        }
        FT_Outline_Transform(iVar4,&local_624);
        FT_Outline_Translate(iVar4,local_94,local_90);
        local_62c = *(int *)(param_1 + 0x28);
        local_628 = 0;
        FT_Vector_Transform(&local_62c,&local_624);
        iVar3 = local_62c;
        local_628 = *(int *)(param_1 + 0x34);
        local_62c = 0;
        *(int *)(param_1 + 0x28) = iVar3 + local_94;
        FT_Vector_Transform(&local_62c,&local_624);
        *(int *)(param_1 + 0x34) = local_90 + local_628;
        if (-1 < (int)(param_4 << 0x1f)) {
          iVar3 = *(int *)(param_1 + 0xa4);
          iVar6 = *(int *)(param_1 + 0xa8);
          if ((((param_4 & 3) != 0) || (local_5bc == 0)) && (0 < *(short *)(local_5f4 + 2))) {
            iVar5 = *(int *)(local_5f4 + 4) + 8;
            iVar9 = iVar5 + *(short *)(local_5f4 + 2) * 8;
            do {
              lVar2 = (longlong)iVar3 * (longlong)*(int *)(iVar5 + -8);
              lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
              *(uint *)(iVar5 + -8) =
                   (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
              lVar2 = (longlong)iVar6 * (longlong)*(int *)(iVar5 + -4);
              lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
              *(uint *)(iVar5 + -4) =
                   (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
              iVar5 = iVar5 + 8;
            } while (iVar9 != iVar5);
          }
          lVar2 = (longlong)iVar3 * (longlong)*(int *)(param_1 + 0x28);
          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
          *(uint *)(param_1 + 0x28) =
               (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
          lVar2 = (longlong)iVar6 * (longlong)(local_90 + local_628);
          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
          *(uint *)(param_1 + 0x34) =
               (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        }
        FT_Outline_Get_CBox(iVar4,&local_614);
        *(int *)(param_1 + 0x24) = iStack_608;
        *(int *)(param_1 + 0x18) = local_60c - local_614;
        *(int *)(param_1 + 0x1c) = iStack_608 - local_610;
        *(int *)(param_1 + 0x20) = local_614;
        if ((int)(param_4 << 0x1b) < 0) {
          ft_synthesize_vertical_metrics(param_1 + 0x18,*(undefined4 *)(param_1 + 0x34));
        }
        return 0;
      }
    }
  }
  else {
    iVar6 = 6;
  }
  return iVar6;
}
