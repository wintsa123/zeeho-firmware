// 功能：实现 MPEG2_Write_Frame：设置、写入或发送数据；调用 direct_malloc、MPEG2_Error、FUN_0001556c、FUN_00015308、direct_free，使用字符串 "malloc failed"，并访问全局量 DAT_00016fd4，根据条件分支处理。
// 名称：MPEG2_Write_Frame
// 地址：0x159c8
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Write_Frame(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r6;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_30;
  int local_2c;

  iVar3 = *(int *)(param_1 + 0x538);
  iVar4 = *(int *)(param_1 + 0x55c);
  if (*(int *)(param_1 + 0x594) == 3) {
    iVar1 = param_2[1];
    iVar5 = *(int *)(param_1 + 0x5b4) * 0x10;
    iVar2 = param_2[2];
    local_4c = *(int *)(&DAT_00016fd4 + iVar5);
    local_48 = *(int *)(&DAT_00016fd8 + iVar5);
    local_44 = *(int *)(&DAT_00016fdc + iVar5);
    local_40 = *(int *)(&DAT_00016fe0 + iVar5);
    if (iVar4 < 1) {
      return;
    }
    local_30 = 0;
    local_2c = 0;
  }
  else {
    if (*(int *)(param_1 + 0x594) == 1) {
      local_2c = direct_malloc(*(int *)(param_1 + 0x53c) * (iVar3 >> 1));
      if (local_2c == 0) {
        MPEG2_Error(param_1,"malloc failed");
      }
      local_30 = direct_malloc(*(int *)(param_1 + 0x53c) * (*(int *)(param_1 + 0x538) >> 1));
      if (local_30 == 0) {
        MPEG2_Error(param_1,"malloc failed");
      }
      iVar1 = direct_malloc(*(int *)(param_1 + 0x53c) * *(int *)(param_1 + 0x538));
    }
    else {
      local_30 = 0;
      local_2c = 0;
      iVar1 = direct_malloc(*(int *)(param_1 + 0x53c) * iVar3);
    }
    if (iVar1 == 0) {
      MPEG2_Error(param_1,"malloc failed");
    }
    iVar2 = direct_malloc(*(int *)(param_1 + 0x53c) * *(int *)(param_1 + 0x538));
    if (iVar2 == 0) {
      MPEG2_Error(param_1,"malloc failed");
    }
    if (*(int *)(param_1 + 0x594) == 1) {
      FUN_0001556c(param_1,param_2[1],local_2c);
      FUN_0001556c(param_1,param_2[2],local_30);
      FUN_00015308(param_1,local_2c,iVar1);
      FUN_00015308(param_1,local_30,iVar2);
      unaff_r6 = local_2c;
    }
    else {
      FUN_00015308(param_1,param_2[1],iVar1);
      FUN_00015308(param_1,param_2[2],iVar2);
    }
    iVar5 = *(int *)(param_1 + 0x5b4) * 0x10;
    local_4c = *(int *)(&DAT_00016fd4 + iVar5);
    local_48 = *(int *)(&DAT_00016fd8 + iVar5);
    local_44 = *(int *)(&DAT_00016fdc + iVar5);
    local_40 = *(int *)(&DAT_00016fe0 + iVar5);
    if (iVar4 < 1) goto LAB_00015b2e;
  }
  iVar6 = *(int *)(param_1 + 0x558);
  iVar8 = 0;
  iVar5 = 0;
  do {
    pbVar11 = (byte *)(iVar1 + iVar8);
    pbVar12 = (byte *)(*param_2 + iVar8);
    iVar9 = unaff_r6;
    if (0 < iVar6) {
      iVar9 = 0;
    }
    pbVar10 = (byte *)(iVar2 + iVar8);
    unaff_r6 = iVar9;
    if (0 < iVar6) {
      do {
        unaff_r6 = iVar9 + 1;
        iVar7 = (*pbVar12 - 0x10) * 0x12a15;
        iVar6 = *(int *)(param_1 + 0x504);
        (**(code **)(param_1 + 0x67c))
                  (iVar9,iVar5,
                   CONCAT12(*(undefined1 *)
                             (iVar6 + ((int)(local_4c * (*pbVar10 - 0x80) + iVar7 + 0x8000) >> 0x10)
                             ),CONCAT11(*(undefined1 *)
                                         (iVar6 + ((int)(((iVar7 - local_44 * (*pbVar11 - 0x80)) -
                                                         local_40 * (*pbVar10 - 0x80)) + 0x8000) >>
                                                  0x10)),
                                        *(undefined1 *)
                                         (iVar6 + ((int)(local_48 * (*pbVar11 - 0x80) + iVar7 +
                                                        0x8012) >> 0x10)))) | 0xff000000,
                   *(undefined4 *)(param_1 + 0x680));
        iVar6 = *(int *)(param_1 + 0x558);
        iVar9 = unaff_r6;
        pbVar10 = pbVar10 + 1;
        pbVar11 = pbVar11 + 1;
        pbVar12 = pbVar12 + 1;
      } while (unaff_r6 < iVar6);
    }
    iVar5 = iVar5 + 1;
    iVar8 = iVar8 + iVar3;
  } while (iVar4 != iVar5);
LAB_00015b2e:
  if (*(int *)(param_1 + 0x594) != 3) {
    if (local_2c != 0) {
      direct_free(local_2c);
    }
    if (local_30 != 0) {
      direct_free(local_30);
    }
    if (iVar1 != 0) {
      direct_free(iVar1);
    }
    if (iVar2 != 0) {
      direct_free(iVar2);
      return;
    }
  }
  return;
}
