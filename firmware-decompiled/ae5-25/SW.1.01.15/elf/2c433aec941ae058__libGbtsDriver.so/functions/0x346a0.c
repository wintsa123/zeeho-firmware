// 功能：实现 rtl_set_config_addr：设置、写入或发送数据；调用 driver_get_log_level、fprintf、sprintf、driver_get_module，使用字符串 "[GOC-E] rtl_set_config_addr error:cannot find…"，并访问全局量 DAT_00145ba8，根据条件分支处理。
// 名称：rtl_set_config_addr
// 地址：0x346a0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void rtl_set_config_addr(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  char local_2c [20];

  iVar1 = DAT_00145ba8;
  uVar5 = 0;
  iVar6 = DAT_00145ba8;
  do {
    psVar3 = (short *)(iVar6 + 6);
    if (*(ushort *)(iVar1 + 4) <= uVar5) {
      puVar4 = (undefined1 *)0x0;
LAB_00034710:
      if (puVar4 == (undefined1 *)0x0) {
        iVar6 = driver_get_log_level();
        if (0 < iVar6) {
          fprintf(stderr,"[GOC-E] rtl_set_config_addr error:cannot find btaddr config%s","\n");
        }
      }
      else {
        local_2c[0] = '\0';
        local_2c[1] = '\0';
        local_2c[2] = '\0';
        local_2c[3] = '\0';
        local_2c[4] = '\0';
        local_2c[5] = '\0';
        local_2c[6] = '\0';
        local_2c[7] = '\0';
        local_2c[8] = '\0';
        local_2c[9] = '\0';
        local_2c[10] = '\0';
        local_2c[0xb] = '\0';
        local_2c[0xc] = '\0';
        local_2c[0xd] = '\0';
        local_2c[0xe] = '\0';
        local_2c[0xf] = '\0';
        local_2c[0x10] = '\0';
        local_2c[0x11] = '\0';
        local_2c[0x12] = '\0';
        local_2c[0x13] = '\0';
        *puVar4 = *(undefined1 *)((int)param_1 + 5);
        puVar4[1] = *(undefined1 *)(param_1 + 1);
        puVar4[2] = *(undefined1 *)((int)param_1 + 3);
        puVar4[3] = *(undefined1 *)((int)param_1 + 2);
        puVar4[4] = *(undefined1 *)((int)param_1 + 1);
        puVar4[5] = *(undefined1 *)param_1;
        for (iVar6 = 0; iVar6 < 6; iVar6 = iVar6 + 1) {
          sprintf(local_2c + iVar6 * 2,"%02X",(uint)(byte)puVar4[iVar6]);
        }
        iVar6 = driver_get_log_level();
        if (1 < iVar6) {
          fprintf(stdout,"[GOC-D] rtl_set_config_addr:%s%s",local_2c,"\n");
        }
        DAT_00145ba0 = *param_1;
        DAT_00145ba4 = *(undefined2 *)(param_1 + 1);
      }
      return;
    }
    iVar2 = driver_get_module();
    if ((iVar2 == 0x8206) || (iVar2 = driver_get_module(), iVar2 == 0x8207)) {
      if (*psVar3 == 0x30) {
        puVar4 = (undefined1 *)(iVar6 + 9);
        goto LAB_00034710;
      }
    }
    else {
      iVar2 = driver_get_module();
      if (iVar2 == 0x8205) {
        if (*psVar3 == 0x44) {
          puVar4 = (undefined1 *)(iVar6 + 9);
          goto LAB_00034710;
        }
      }
      else if (*psVar3 == 0x3c) {
        puVar4 = (undefined1 *)(iVar6 + 9);
        goto LAB_00034710;
      }
    }
    uVar5 = *(byte *)(iVar6 + 8) + uVar5 + 3 & 0xffff;
    iVar6 = iVar1 + uVar5;
  } while( true );
}
