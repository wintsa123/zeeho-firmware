// 功能：实现 MPEG2_form_predictions：处理相关业务逻辑；调用 FUN_00014b40、MPEG2_Dual_Prime_Arithmetic、puts，使用字符串 "invalid motion_type"，并访问全局量 LAB_00014de0，根据条件分支处理。
// 名称：MPEG2_form_predictions
// 地址：0x14c3c
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_form_predictions
               (int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
               undefined4 *param_6,uint *param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_48;
  int local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar5 = param_9 >> 0x1f;
  iVar3 = param_9 / 3 + iVar5;
  iVar1 = iVar3 - iVar5;
  iVar5 = param_9 + (iVar3 - iVar5) * -3;
  iVar3 = param_3 >> 1;
  if ((param_4 & 8) == 0) {
    local_48 = iVar1;
    if (*(int *)(param_1 + 0x5c4) != 2) goto joined_r0x00014d58;
    iVar6 = *(int *)(param_1 + 0x5f0);
    if (iVar6 == 3) {
LAB_00014de0:
      if (iVar5 != 2) {
        FUN_00014b40(param_1 + 0x594,param_1 + 0x514,0,param_1 + 0x52c,0,*(int *)(param_1 + 0x538),
                     *(int *)(param_1 + 0x538) << 1,8,param_2,param_3,*param_6,param_6[1],iVar5);
      }
      if (5 < param_9) goto LAB_00014e1e;
      local_48 = 1;
      FUN_00014b40(param_1 + 0x594,param_1 + 0x514,1,param_1 + 0x52c,1,*(int *)(param_1 + 0x538),
                   *(int *)(param_1 + 0x538) << 1,8,param_2,param_3,*param_6,param_6[1],iVar1);
      iVar5 = 1;
      goto joined_r0x00014d58;
    }
    uVar4 = (uint)(iVar6 == 2);
LAB_00014d08:
    if ((*(int *)(param_1 + 0x54c) == 0) || (*param_7 == uVar4)) {
LAB_00014cca:
      iVar1 = param_1 + 0x514;
    }
    else {
      iVar1 = param_1 + 0x508;
    }
    if ((param_4 & 8) != 0 && param_5 != 1) {
      if (param_5 != 2) {
        if (param_5 == 3) {
          if (*(int *)(param_1 + 0x54c) == 0) {
            local_40 = param_1 + 0x514;
          }
          else {
            local_40 = param_1 + 0x508;
          }
          local_48 = param_1 + 0x514;
          MPEG2_Dual_Prime_Arithmetic(param_1,&local_38,param_8,*param_6,param_6[1]);
          iVar5 = *(int *)(param_1 + 0x538) << 1;
          FUN_00014b40(param_1 + 0x594,local_48,uVar4,param_1 + 0x52c,0,iVar5,iVar5,0x10,param_2,
                       param_3,*param_6,param_6[1],0);
          iVar5 = *(int *)(param_1 + 0x538) << 1;
          local_48 = 1;
          FUN_00014b40(param_1 + 0x594,local_40,iVar6 != 2,param_1 + 0x52c,0,iVar5,iVar5,0x10,
                       param_2,param_3,local_38,local_34,1);
          iVar5 = 1;
        }
        else {
LAB_00014f84:
          local_48 = 1;
          puts("invalid motion_type");
          iVar5 = 1;
        }
        goto joined_r0x00014d58;
      }
      if (iVar5 == 2) {
        if (-1 < (int)(param_4 << 0x1d)) {
          return;
        }
        iVar5 = 1;
        goto LAB_00014d62;
      }
      iVar6 = *(int *)(param_1 + 0x538) << 1;
      FUN_00014b40(param_1 + 0x594,iVar1,*param_7,param_1 + 0x52c,0,iVar6,iVar6,8,param_2,param_3,
                   *param_6,param_6[1],iVar5);
      if ((*(int *)(param_1 + 0x5c4) == 2) && (*(int *)(param_1 + 0x54c) != 0)) {
        uVar2 = param_7[2];
        if (uVar2 == uVar4) goto LAB_0001529a;
        iVar1 = param_1 + 0x508;
      }
      else {
        uVar4 = param_7[2];
LAB_0001529a:
        uVar2 = uVar4;
        iVar1 = param_1 + 0x514;
      }
      iVar6 = *(int *)(param_1 + 0x538) << 1;
      local_48 = 1;
      FUN_00014b40(param_1 + 0x594,iVar1,uVar2,param_1 + 0x52c,0,iVar6,iVar6,8,param_2,param_3 + 8,
                   param_6[4],param_6[5],iVar5);
      iVar5 = 1;
      goto joined_r0x00014d58;
    }
    if (iVar5 != 2) {
      iVar6 = *(int *)(param_1 + 0x538) << 1;
      FUN_00014b40(param_1 + 0x594,iVar1,*param_7,param_1 + 0x52c,0,iVar6,iVar6,0x10,param_2,param_3
                   ,*param_6,param_6[1],iVar5);
      local_48 = 1;
      iVar5 = 1;
      goto joined_r0x00014d58;
    }
    if (-1 < (int)(param_4 << 0x1d)) {
      return;
    }
    iVar5 = 1;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x5f0);
    if (iVar6 != 3) {
      uVar4 = (uint)(iVar6 == 2);
      if (*(int *)(param_1 + 0x5c4) == 2) goto LAB_00014d08;
      goto LAB_00014cca;
    }
    if (param_5 == 2) goto LAB_00014de0;
    if (param_5 == 1) {
      if (iVar5 != 2) {
        iVar6 = *(int *)(param_1 + 0x538) << 1;
        FUN_00014b40(param_1 + 0x594,param_1 + 0x514,*param_7,param_1 + 0x52c,0,iVar6,iVar6,8,
                     param_2,iVar3,*param_6,(int)param_6[1] >> 1,iVar5);
      }
      if (param_9 < 6) {
        iVar6 = *(int *)(param_1 + 0x538) << 1;
        iVar5 = 1;
        local_48 = 1;
        FUN_00014b40(param_1 + 0x594,param_1 + 0x514,param_7[2],param_1 + 0x52c,1,iVar6,iVar6,8,
                     param_2,iVar3,param_6[4],(int)param_6[5] >> 1,iVar1);
      }
      else {
LAB_00014e1e:
        local_48 = 1;
        iVar5 = 1;
      }
    }
    else {
      if (param_5 != 3) goto LAB_00014f84;
      MPEG2_Dual_Prime_Arithmetic(param_1,&local_38,param_8,*param_6,(int)param_6[1] >> 1);
      if (iVar5 != 2) {
        iVar5 = *(int *)(param_1 + 0x538) << 1;
        FUN_00014b40(param_1 + 0x594,param_1 + 0x514,0,param_1 + 0x52c,0,iVar5,iVar5,8,param_2,iVar3
                     ,*param_6,(int)param_6[1] >> 1,0);
        iVar5 = *(int *)(param_1 + 0x538) << 1;
        FUN_00014b40(param_1 + 0x594,param_1 + 0x514,1,param_1 + 0x52c,0,iVar5,iVar5,8,param_2,iVar3
                     ,local_38,local_34,1);
      }
      if (5 < param_9) goto LAB_00014e1e;
      iVar5 = *(int *)(param_1 + 0x538) << 1;
      local_48 = 1;
      FUN_00014b40(param_1 + 0x594,param_1 + 0x514,1,param_1 + 0x52c,1,iVar5,iVar5,8,param_2,iVar3,
                   *param_6,(int)param_6[1] >> 1,0);
      iVar5 = *(int *)(param_1 + 0x538) << 1;
      FUN_00014b40(param_1 + 0x594,param_1 + 0x514,0,param_1 + 0x52c,1,iVar5,iVar5,8,param_2,iVar3,
                   local_30,local_2c,1);
      iVar5 = local_48;
    }
joined_r0x00014d58:
    if (-1 < (int)(param_4 << 0x1d)) {
      return;
    }
    if (*(int *)(param_1 + 0x5f0) == 3) {
      if (param_5 != 2) {
        if (iVar5 != 2) {
          iVar1 = *(int *)(param_1 + 0x538) << 1;
          FUN_00014b40(param_1 + 0x594,param_1 + 0x508,param_7[1],param_1 + 0x52c,0,iVar1,iVar1,8,
                       param_2,iVar3,param_6[2],(int)param_6[3] >> 1,iVar5);
        }
        if (local_48 < 2) {
          iVar5 = *(int *)(param_1 + 0x538) << 1;
          FUN_00014b40(param_1 + 0x594,param_1 + 0x508,param_7[3],param_1 + 0x52c,1,iVar5,iVar5,8,
                       param_2,iVar3,param_6[6],(int)param_6[7] >> 1,local_48);
          return;
        }
        return;
      }
      if (iVar5 != 2) {
        FUN_00014b40(param_1 + 0x594,param_1 + 0x508,0,param_1 + 0x52c,0,*(int *)(param_1 + 0x538),
                     *(int *)(param_1 + 0x538) << 1,8,param_2,param_3,param_6[2],param_6[3],iVar5);
      }
      if (local_48 < 2) {
        FUN_00014b40(param_1 + 0x594,param_1 + 0x508,1,param_1 + 0x52c,1,*(int *)(param_1 + 0x538),
                     *(int *)(param_1 + 0x538) << 1,8,param_2,param_3,param_6[2],param_6[3],local_48
                    );
        return;
      }
      return;
    }
  }
  if (param_5 == 1) {
    iVar3 = *(int *)(param_1 + 0x538) << 1;
    FUN_00014b40(param_1 + 0x594,param_1 + 0x508,param_7[1],param_1 + 0x52c,0,iVar3,iVar3,0x10,
                 param_2,param_3,param_6[2],param_6[3],iVar5);
    return;
  }
  if (param_5 != 2) {
    puts("invalid motion_type");
    return;
  }
LAB_00014d62:
  iVar3 = *(int *)(param_1 + 0x538) << 1;
  FUN_00014b40(param_1 + 0x594,param_1 + 0x508,param_7[1],param_1 + 0x52c,0,iVar3,iVar3,8,param_2,
               param_3,param_6[2],param_6[3],iVar5);
  iVar3 = *(int *)(param_1 + 0x538) << 1;
  FUN_00014b40(param_1 + 0x594,param_1 + 0x508,param_7[3],param_1 + 0x52c,0,iVar3,iVar3,8,param_2,
               param_3 + 8,param_6[6],param_6[7],iVar5);
  return;
}
