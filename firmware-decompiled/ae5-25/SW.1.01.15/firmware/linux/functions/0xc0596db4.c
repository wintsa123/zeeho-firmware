// 功能：为错误处理准备命令：保存原命令字段，替换 CDB/sense/请求信息，构造供内部 EH 命令使用的 scsi_cmnd。
// 名称：scsi_eh_prep_cmnd
// 地址：0xc0596db4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_eh_prep_cmnd(int *param_1,int *param_2,void *param_3,size_t param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *extraout_r2;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;

  iVar6 = *param_1;
  *(char *)(param_2 + 3) = (char)param_1[0x17];
  param_2[4] = param_1[0x19];
  param_2[1] = param_1[0x18];
  iVar2 = param_1[0x1b];
  iVar3 = param_1[0x1c];
  iVar5 = param_1[0x1d];
  param_2[5] = param_1[0x1a];
  param_2[6] = iVar2;
  param_2[7] = iVar3;
  param_2[8] = iVar5;
  param_2[9] = param_1[0x1e];
  param_2[10] = *(int *)(param_1[0x22] + 0xe4);
  *param_2 = param_1[0x30];
  param_2[2] = param_1[0x20];
  *(char *)((int)param_2 + 0xd) = (char)param_1[0x16];
  param_1[0x19] = (int)(param_2 + 0xb);
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x11] = 0;
  __memzero(param_2 + 0xb,0x10);
  __memzero(param_1 + 0x1a,0x14);
  *(undefined4 *)(param_1[0x22] + 0xe4) = 0;
  param_1[0x30] = 0;
  if (param_5 == 0) {
    param_1[0x18] = 3;
    puVar4 = extraout_r2;
    if (param_3 != (void *)0x0) {
      if (0x10 < (int)param_4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0596edc);
        (*pcVar1)();
      }
      mmiocpy((void *)param_1[0x19],param_3,param_4);
      puVar4 = &DAT_c06e3d58;
      *(ushort *)(param_1 + 0x17) = (ushort)(byte)(&DAT_c06e3d58)[*(byte *)param_1[0x19] >> 5];
    }
  }
  else {
    if (0x5f < param_5) {
      param_5 = 0x60;
    }
    param_1[0x1d] = param_5;
    sg_init_one(param_2 + 0xf,param_1[0x23]);
    param_1[0x1a] = (int)(param_2 + 0xf);
    param_1[0x1c] = 1;
    param_1[0x1b] = 1;
    param_1[0x18] = 2;
    *(undefined1 *)param_1[0x19] = 3;
    puVar4 = &DAT_c06e3d58;
    *(char *)(param_1[0x19] + 4) = (char)param_1[0x1d];
    *(ushort *)(param_1 + 0x17) = (ushort)(byte)(&DAT_c06e3d58)[*(byte *)param_1[0x19] >> 5];
  }
  param_1[0x20] = 0;
  if (*(byte *)(iVar6 + 0x65) - 1 < 3) {
    puVar4 = (undefined1 *)param_1[0x19];
    puVar4[1] = puVar4[1] & 0x1f | *(char *)(iVar6 + 0x50) << 5;
  }
  __memzero(param_1[0x23],0x60,puVar4,param_4);
  return;
}
