// 功能：功能未能确认；块设备的刷新路径（blk_flush_complete_seq），调用 blk_flush_cur_seq、blk_mq_add_to_requeue_list、blk_mq_kick_requeue_list。
// 名称：blk_flush_complete_seq
// 地址：0xc051d3d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_flush_complete_seq(int *param_1,byte *param_2,uint param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;

  iVar9 = param_1[6];
  iVar4 = (int)((uint)*param_2 << 0x1e) >> 0x1f;
  if ((param_1[0x17] & param_3) != 0) goto switchD_c051d402_caseD_3;
  param_1[0x17] = param_3 | param_1[0x17];
  iVar3 = param_4;
  if (param_4 == 0) {
    uVar2 = blk_flush_cur_seq();
    switch(uVar2) {
    case 1:
    case 4:
      uVar2 = 0;
      if (param_2 + (1 - iVar4) * 8 == *(byte **)(param_2 + (1 - iVar4) * 8)) {
        param_2[4] = 0xd0;
        param_2[5] = 0x8a;
        param_2[6] = 0xff;
        param_2[7] = 0xff;
      }
      piVar6 = (int *)param_1[0x19];
      iVar3 = param_1[0x18];
      *(int **)(iVar3 + 4) = piVar6;
      *piVar6 = iVar3;
      piVar6 = *(int **)(param_2 + iVar4 * -8 + 0xc);
      *(int **)(param_2 + iVar4 * -8 + 0xc) = param_1 + 0x18;
      param_1[0x18] = (int)(param_2 + (1 - iVar4) * 8);
      param_1[0x19] = (int)piVar6;
      *piVar6 = (int)(param_1 + 0x18);
      break;
    case 2:
      piVar6 = (int *)param_1[0x19];
      iVar4 = param_1[0x18];
      *(int **)(iVar4 + 4) = piVar6;
      *piVar6 = iVar4;
      puVar5 = *(undefined4 **)(param_2 + 0x1c);
      *(int **)(param_2 + 0x1c) = param_1 + 0x18;
      param_1[0x18] = (int)(param_2 + 0x18);
      param_1[0x19] = (int)puVar5;
      *puVar5 = param_1 + 0x18;
      piVar6 = (int *)param_1[6];
      if (piVar6[0x1b] == 0) {
        iVar4 = *piVar6;
        uVar2 = 1;
        *(int **)(iVar4 + 4) = param_1;
        *param_1 = iVar4;
        param_1[1] = (int)piVar6;
        *piVar6 = (int)param_1;
      }
      else {
        blk_mq_add_to_requeue_list(param_1,1);
        blk_mq_kick_requeue_list(piVar6);
        uVar2 = 0;
      }
      break;
    default:
      goto switchD_c051d402_caseD_3;
    case 8:
      goto switchD_c051d402_caseD_8;
    }
  }
  else {
switchD_c051d402_caseD_8:
    if (param_1 != (int *)*param_1) {
switchD_c051d402_caseD_3:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc051d586);
      (*pcVar1)();
    }
    piVar6 = (int *)param_1[0x19];
    piVar8 = param_1 + 0x18;
    iVar4 = param_1[0x18];
    *(int **)(iVar4 + 4) = piVar6;
    *piVar6 = iVar4;
    uVar7 = param_1[10];
    param_1[0x10] = param_1[0x11];
    param_1[0x37] = param_1[0x1a];
    param_1[0x18] = (int)piVar8;
    param_1[10] = uVar7 & 0xfeffffff;
    param_1[0x19] = (int)piVar8;
    if (*(int *)(iVar9 + 0x6c) == 0) {
      __blk_end_request_all(param_1,param_4,uVar7 & 0xfeffffff,piVar8,iVar3);
      uVar2 = 0;
    }
    else {
      blk_mq_end_request();
      uVar2 = 0;
    }
  }
  uVar7 = -((int)((uint)*param_2 << 0x1e) >> 0x1f);
  if (((-((int)((uint)*param_2 << 0x1d) >> 0x1f) == uVar7) &&
      (iVar4 = uVar7 + 1, param_2 + iVar4 * 8 != *(byte **)(param_2 + iVar4 * 8))) &&
     ((param_2 + 0x18 == *(byte **)(param_2 + 0x18) || (-1 < -0x7724 - *(int *)(param_2 + 4))))) {
    piVar6 = *(int **)(param_2 + 0x20);
    iVar4 = *(int *)(param_2 + iVar4 * 8);
    *param_2 = *param_2 & 0xfd | (byte)(((uVar7 ^ 1) & 1) << 1);
    blk_rq_init(iVar9,piVar6);
    if (*(int *)(iVar9 + 0x6c) != 0) {
      piVar6[7] = *(int *)(iVar4 + -0x44);
      piVar6[0x26] = *(int *)(iVar4 + 0x38);
      *(int *)(param_2 + 0x24) = iVar4 + -0x60;
      *(int **)(*(int *)(*(int *)(*(int *)(*(int *)(iVar9 + 0x7c) +
                                          *(int *)(*(int *)(iVar9 + 0x70) +
                                                  *(int *)(*(int *)(iVar4 + -0x44) + 8) * 4) * 4) +
                                 0x54) + 0x54) + *(int *)(iVar4 + 0x38) * 4) = piVar6;
    }
    piVar6[9] = 1;
    iVar9 = piVar6[6];
    piVar6[10] = piVar6[10] | 0x1000248;
    piVar6[0xb] = piVar6[0xb] & 0x1fffffffU | 0xa0000000;
    iVar4 = *(int *)(iVar4 + 0xc);
    piVar6[0x37] = -0x3fae29ab;
    piVar6[0x1b] = iVar4;
    if (*(int *)(iVar9 + 0x6c) == 0) {
      piVar8 = *(int **)(iVar9 + 4);
      *(int **)(iVar9 + 4) = piVar6;
      *piVar6 = iVar9;
      piVar6[1] = (int)piVar8;
      *piVar8 = (int)piVar6;
      return 1;
    }
    blk_mq_add_to_requeue_list(piVar6,0);
    blk_mq_kick_requeue_list(iVar9);
  }
  return uVar2;
}
