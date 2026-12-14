// 功能：实现 dispatch_one_frame：解析输入并执行相应处理流程；调用 memcpy、printk、get_field_is_response、builtin_strncpy、sprintf，使用字符串 "dispatch_one_frame"，并访问全局量 DAT_000196d0，根据条件分支处理。
// 名称：dispatch_one_frame
// 地址：0x112f0
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void dispatch_one_frame(int param_1,size_t param_2)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  char local_428 [12];
  undefined4 local_41c;
  undefined3 local_418;
  undefined2 local_415;

  memcpy(&DAT_000196d0,(void *)(param_1 + 0x1000),param_2);
  if (*(int *)(param_1 + 0x1ce0) << 0x1b < 0) {
    printk(&_LC16,"dispatch_one_frame",0x11e);
    puVar5 = &DAT_000196d0;
    for (iVar1 = 0; iVar1 < (int)param_2; iVar1 = iVar1 + 1) {
      printk(" %02x",*puVar5);
      puVar5 = puVar5 + 1;
    }
    printk(&_LC6);
  }
  iVar1 = get_field_is_response(DAT_000196d4);
  if (iVar1 == 1) {
    if (g_change_data_print != 0) {
      if (param_2 * 3 + 0xd < 0x401) {
        builtin_strncpy(local_428,"From MCU RES",0xc);
        local_41c._0_1_ = ':';
        local_41c._1_1_ = '\0';
        if (0 < (int)param_2) {
          iVar1 = 0xd;
          pbVar3 = &DAT_000196d0;
          do {
            pbVar4 = pbVar3 + 1;
            pcVar2 = local_428 + iVar1;
            iVar1 = iVar1 + 3;
            sprintf(pcVar2,"%02x ",(uint)*pbVar3);
            pbVar3 = pbVar4;
          } while (&DAT_000196d0 + param_2 != pbVar4);
        }
        printk(&_LC10,local_428);
      }
      else {
        printk(&_LC11);
      }
    }
    cfcp_queue_ack_clean(param_1,&DAT_000196d0,param_2);
  }
  else {
    iVar1 = is_need_ack(DAT_000196d4);
    if (iVar1 == 0) {
      if (g_change_data_print != 0) {
        if (param_2 * 3 + 0x14 < 0x401) {
          builtin_strncpy(local_428,"From MCU NEE",0xc);
          local_41c._0_1_ = 'D';
          local_41c._1_1_ = ' ';
          local_41c._2_1_ = 'N';
          local_41c._3_1_ = 'O';
          local_418 = 0x4b4341;
          local_415 = 0x3a;
          if (0 < (int)param_2) {
            iVar1 = 0x14;
            pbVar3 = &DAT_000196d0;
            do {
              pbVar4 = pbVar3 + 1;
              pcVar2 = local_428 + iVar1;
              iVar1 = iVar1 + 3;
              sprintf(pcVar2,"%02x ",(uint)*pbVar3);
              pbVar3 = pbVar4;
            } while (pbVar4 != &DAT_000196d0 + param_2);
          }
          printk(&_LC10,local_428);
        }
        else {
          printk(&_LC11);
        }
      }
      cfcp_dispatch_q_frame(&DAT_000196d0,param_1 + -0x54);
    }
    else {
      if (g_change_data_print != 0) {
        if (param_2 * 3 + 0x12 < 0x401) {
          builtin_strncpy(local_428,"From MCU NEE",0xc);
          local_41c._0_1_ = 'D';
          local_41c._1_1_ = ' ';
          local_41c._2_1_ = 'A';
          local_41c._3_1_ = 'C';
          local_418 = 0x3a4b;
          if (0 < (int)param_2) {
            iVar1 = 0x12;
            pbVar3 = &DAT_000196d0;
            do {
              pbVar4 = pbVar3 + 1;
              pcVar2 = local_428 + iVar1;
              iVar1 = iVar1 + 3;
              sprintf(pcVar2,"%02x ",(uint)*pbVar3);
              pbVar3 = pbVar4;
            } while (&DAT_000196d0 + param_2 != pbVar4);
          }
          printk(&_LC10,local_428);
        }
        else {
          printk(&_LC11);
        }
      }
      cfcp_dispatch_q_frame(&DAT_000196d0,param_1 + -0x54);
      FUN_00010fd8(param_1);
    }
  }
  if (param_2 == 0) {
    return;
  }
  __memzero((void *)(param_1 + 0x1000),param_2);
  __memzero(&DAT_000196d0,param_2);
  return;
}
