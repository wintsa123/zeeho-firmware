// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b93b56、FUN_41b97e14、FUN_41b93818、FUN_41b93840，根据条件分支处理，返回处理结果。
// 名称：FUN_41b94b90
// 地址：0x41b94b90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b94b90(undefined4 param_1,float *param_2,float *param_3)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float extraout_s1;
  undefined8 uVar6;
  float extraout_s8;
  float extraout_s11;
  float extraout_s12;
  float extraout_s14;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined8 local_48;
  undefined8 local_40;
  float local_38 [2];
  undefined8 local_30;

  local_64 = param_2[1];
  local_68 = *param_2;
  local_5c = param_2[3];
  local_60 = param_2[2];
  local_54 = param_3[1];
  local_58 = *param_3;
  local_4c = param_3[3];
  local_50 = param_3[2];
  iVar1 = FUN_41b93b56(&local_68,&local_60);
  if (iVar1 == 0) {
    iVar1 = FUN_41b93b56(&local_58,&local_50);
    if (iVar1 == 0) {
      iVar1 = FUN_41b93b56(&local_68,&local_58);
      if (((iVar1 != 0) && (iVar1 = FUN_41b93b56(&local_60,&local_50), iVar1 != 0)) ||
         ((iVar1 = FUN_41b93b56(&local_68,&local_50), iVar1 != 0 &&
          (iVar1 = FUN_41b93b56(&local_60,&local_58), iVar1 != 0)))) {
        return 1;
      }
      local_48 = FUN_41b97e14(&local_60,&local_68);
      local_40 = FUN_41b97e14(&local_50,&local_58);
      iVar1 = FUN_41b93818((float)local_48 * (float)((ulonglong)local_40 >> 0x20) -
                           (float)local_40 * local_48._4_4_);
      if (iVar1 == 0) {
        fVar3 = ((local_58 - local_68) * extraout_s1 - (local_54 - local_64) * extraout_s14) *
                (1.0 / extraout_s12);
        if ((((0.0 <= fVar3) && (fVar3 <= 1.0)) &&
            (fVar3 = ((local_58 - local_68) * extraout_s11 - (local_54 - local_64) * extraout_s8) *
                     (1.0 / extraout_s12), 0.0 <= fVar3)) && (fVar3 <= 1.0)) {
          return 1;
        }
      }
      else {
        local_38[0] = -extraout_s11;
        local_30 = FUN_41b97e14(&local_58,&local_68);
        FUN_41b93840(local_38,&local_30);
        uVar2 = FUN_41b93818();
        if (uVar2 != 0) {
          fVar3 = (float)FUN_41b93840(&local_48,&local_48);
          uVar6 = FUN_41b97e14(&local_58,&local_68);
          local_30 = uVar6;
          fVar4 = (float)FUN_41b93840(&local_48,&local_30);
          uVar6 = FUN_41b97e14(&local_50,&local_68);
          local_30 = uVar6;
          fVar5 = (float)FUN_41b93840(&local_48,&local_30);
          if ((0.0 < fVar4) && (fVar4 < fVar3)) {
            return uVar2;
          }
          if ((0.0 < fVar5) && (fVar5 < fVar3)) {
            return uVar2;
          }
          fVar3 = (float)FUN_41b93840(&local_40,&local_40);
          uVar6 = FUN_41b97e14(&local_68,&local_58);
          local_30 = uVar6;
          fVar4 = (float)FUN_41b93840(&local_40,&local_30);
          uVar6 = FUN_41b97e14(&local_60,&local_58);
          local_30 = uVar6;
          fVar5 = (float)FUN_41b93840(&local_40,&local_30);
          if ((0.0 < fVar4) && (fVar4 < fVar3)) {
            return uVar2;
          }
          if (0.0 < fVar5) {
            return (uint)(fVar5 < fVar3);
          }
        }
      }
    }
  }
  return 0;
}
