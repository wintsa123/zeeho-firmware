// 功能：SCSI IO 完成主体：解析结果与 sense，计算剩余字节，区分完全成功/部分完成/错误，安排重试、结束请求并打印错误。
// 名称：scsi_io_completion
// 地址：0xc059ac88
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_io_completion(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_3c;
  byte bStack_30;
  char cStack_2f;
  byte bStack_2e;
  byte bStack_2d;

  iVar8 = param_1[0x22];
  uVar10 = param_1[0x30];
  iVar11 = *(int *)(*param_1 + 4);
  iVar13 = *(int *)(iVar8 + 0xd4);
  iVar12 = param_1[0x15];
  if (uVar10 == 0) {
    if (*(int *)(iVar8 + 0x24) == 2) {
      iVar6 = 0;
      iVar4 = 0;
      iStack_3c = 0;
      bVar2 = 0;
LAB_c059ad12:
      *(int *)(iVar8 + 0x9c) = iVar6;
      *(int *)(iVar8 + 0xc0) = param_1[0x1e];
      if ((*(int *)(param_1[0x22] + 0xe4) == 0) ||
         (iVar6 = *(int *)(*(int *)(param_1[0x22] + 0xe4) + 0x94), iVar6 == 0)) goto LAB_c059ad78;
      *(undefined4 *)(*(int *)(iVar8 + 0xe4) + 0xc0) = *(undefined4 *)(iVar6 + 0x10);
      iVar8 = scsi_end_request(iVar8,0,*(undefined4 *)(iVar8 + 0x34),
                               *(undefined4 *)(*(int *)(iVar8 + 0xe4) + 0x34));
joined_r0xc059ad48:
      if (iVar8 == 0) {
        return;
      }
LAB_c059ad4a:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc059ad4a);
      (*pcVar1)();
    }
    if (*(int *)(iVar8 + 0xe4) != 0) goto LAB_c059ad4a;
    if (*(int *)(iVar8 + 0x34) == 0) {
      iVar8 = scsi_end_request(iVar8,0,param_2,0);
      if (iVar8 == 0) {
        return;
      }
      iVar8 = *(int *)(iVar11 + 0x6c);
      goto joined_r0xc059acd4;
    }
LAB_c059acc2:
    iVar8 = scsi_end_request(iVar8,0,param_2);
joined_r0xc059aee4:
    if (iVar8 == 0) {
      return;
    }
  }
  else {
    iVar4 = scsi_command_normalize_sense(param_1,&bStack_30);
    if (iVar4 == 0) {
      if (*(int *)(iVar8 + 0x24) == 2) {
LAB_c059ae86:
        iStack_3c = __scsi_error_from_host_byte(param_1,uVar10);
        iVar6 = param_1[0x30];
        bVar2 = 0;
        goto LAB_c059ad12;
      }
LAB_c059ad60:
      if (*(int *)(iVar8 + 0x34) == 0) {
        iStack_3c = __scsi_error_from_host_byte(param_1,uVar10);
        bVar2 = 0;
      }
      else {
        iStack_3c = 0;
        bVar2 = 0;
      }
LAB_c059ad78:
      if (*(int *)(iVar8 + 0xe4) != 0) goto LAB_c059ad4a;
      bVar3 = 0;
      if (iVar4 != 0) goto LAB_c059ad86;
    }
    else {
      if ((bStack_30 < 0x70) || (-1 < (int)((uint)bStack_30 << 0x1f))) {
        if (*(int *)(iVar8 + 0x24) == 2) {
          if (*(void **)(iVar8 + 0xc4) != (void *)0x0) {
            sVar7 = *(byte *)(param_1[0x23] + 7) + 8;
            if (0x5f < sVar7) {
              sVar7 = 0x60;
            }
            mmiocpy(*(void **)(iVar8 + 0xc4),(void *)param_1[0x23],sVar7);
            *(size_t *)(iVar8 + 0xbc) = sVar7;
          }
          goto LAB_c059ae86;
        }
        goto LAB_c059ad60;
      }
      if (*(int *)(iVar8 + 0x24) == 2) {
        if (*(void **)(iVar8 + 0xc4) == (void *)0x0) {
          iVar6 = param_1[0x30];
          bVar2 = 1;
          iStack_3c = 0;
        }
        else {
          iStack_3c = 0;
          bVar2 = 1;
          sVar7 = *(byte *)(param_1[0x23] + 7) + 8;
          if (0x5f < sVar7) {
            sVar7 = 0x60;
          }
          mmiocpy(*(void **)(iVar8 + 0xc4),(void *)param_1[0x23],sVar7);
          *(size_t *)(iVar8 + 0xbc) = sVar7;
          iVar6 = param_1[0x30];
        }
        goto LAB_c059ad12;
      }
      if (*(int *)(iVar8 + 0xe4) != 0) goto LAB_c059ad4a;
      bVar2 = 1;
      iStack_3c = 0;
LAB_c059ad86:
      if (cStack_2f == '\x01') {
        if (((bStack_2e != 0) || (bStack_2d != 0x1d)) && ((*(uint *)(iVar8 + 0x28) & 0x100000) == 0)
           ) {
          scsi_print_sense(param_1);
        }
        goto LAB_c059acc2;
      }
      bVar3 = 1;
    }
    if (*(int *)(iVar8 + 0x34) == 0) {
      if (iStack_3c == 0) {
        iVar4 = scsi_end_request(iVar8,0,param_2);
        if (iVar4 == 0) {
          return;
        }
      }
      else {
LAB_c059ada6:
        iVar4 = scsi_noretry_cmd(param_1);
        if (iVar4 != 0) {
          iVar8 = scsi_end_request(iVar8,iStack_3c,*(undefined4 *)(iVar8 + 0x34),0);
          goto joined_r0xc059ad48;
        }
      }
    }
    else {
      iVar4 = scsi_end_request(iVar8,iStack_3c,param_2,0);
      if (iVar4 == 0) {
        return;
      }
      if (iStack_3c != 0) goto LAB_c059ada6;
    }
    if (uVar10 != 0) {
      uVar9 = __scsi_error_from_host_byte(param_1,uVar10);
      iVar13 = iVar12 * iVar13 + iVar13;
      if ((uVar10 & 0xffffff) >> 0x10 == 8) {
LAB_c059ae26:
        if (-1 < param_1[0x13] + 30000 + iVar13) {
          __scsi_queue_insert(param_1,0x1057,0);
          return;
        }
      }
      else if ((bool)(bVar3 & (bVar2 ^ 1))) {
        switch(cStack_2f) {
        case '\x02':
          if ((((bStack_2e == 4) && (bStack_2d < 0x15)) && ((1 << (uint)bStack_2d & 0x1003f2U) != 0)
              ) && (-1 < param_1[0x13] + 30000 + iVar13)) {
            __scsi_queue_insert(param_1,0x1056,0);
            return;
          }
          break;
        case '\x05':
          iVar12 = *param_1;
          if ((*(char *)(iVar12 + 0xa9) < '\0') && (bStack_2e == 0x20)) {
            if ((bStack_2d == 0) && ((*(byte *)param_1[0x19] & 0xfd) == 0x28)) {
              *(byte *)(iVar12 + 0xa9) = *(byte *)(iVar12 + 0xa9) & 0x7f;
              if (-1 < param_1[0x13] + 30000 + iVar13) goto LAB_c059acce;
            }
            else {
              uVar9 = 0xffffff87;
            }
          }
          else if (bStack_2e == 0x10) {
            uVar9 = 0xffffffac;
          }
          else if ((bStack_2e & 0xfb) == 0x20) {
            uVar9 = 0xffffff87;
          }
          break;
        case '\x06':
          bVar2 = *(byte *)(*param_1 + 0xa8);
          if (-1 < (int)((uint)bVar2 << 0x1f)) goto LAB_c059ae26;
          *(byte *)(*param_1 + 0xa8) = bVar2 | 2;
          break;
        case '\v':
          if (bStack_2e == 0x10) {
            uVar9 = 0xffffffac;
          }
        }
      }
      if (((*(uint *)(iVar8 + 0x28) & 0x100000) == 0) &&
         (iVar12 = ___ratelimit(&DAT_c0822408,"scsi_io_completion"), iVar12 != 0)) {
        scsi_print_result(param_1,0,0x2003);
        if ((int)(uVar10 << 4) < 0) {
          scsi_print_sense(param_1);
        }
        scsi_print_command(param_1);
      }
      uVar5 = blk_rq_err_bytes(iVar8);
      iVar8 = scsi_end_request(iVar8,uVar9,uVar5,0);
      goto joined_r0xc059aee4;
    }
  }
LAB_c059acce:
  iVar8 = *(int *)(iVar11 + 0x6c);
joined_r0xc059acd4:
  if (iVar8 == 0) {
    scsi_release_buffers(param_1);
    iVar12 = *param_1;
    iVar8 = param_1[0x22];
    disableIRQinterrupts();
    blk_unprep_request(iVar8);
    *(undefined4 *)(iVar8 + 0x94) = 0;
    scsi_put_command(param_1);
    blk_requeue_request(iVar11,iVar8);
    scsi_run_queue(iVar11);
    put_device(iVar12 + 0xe8);
    return;
  }
  *(uint *)(param_1[0x22] + 0x28) = *(uint *)(param_1[0x22] + 0x28) & 0xfffeffff;
  scsi_mq_uninit_cmd(param_1);
  iVar8 = *param_1;
  uVar9 = *(undefined4 *)(param_1[0x22] + 0x18);
  blk_mq_requeue_request();
  blk_mq_kick_requeue_list(uVar9);
  put_device(iVar8 + 0xe8);
  return;
}
