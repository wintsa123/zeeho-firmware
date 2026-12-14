// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 driver_get_log_level、fprintf、FUN_0002b500、driver_get_baudrate、driver_get_module，使用字符串 "[GOC-E] %s patching:%d %s"，并访问全局量 DAT_00143ba8，根据条件分支处理。
// 名称：FUN_0002b58c
// 地址：0x2b58c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002b58c(void)

{
  FILE *param0;
  int iVar1;
  undefined1 *puVar2;
  ushort *param2;
  undefined2 local_18;
  undefined4 local_16;

  if (DAT_00143ba8 == 0) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] %s patching:%d\n%s","send_next_cmd",(uint)DAT_00143ba8,"");
    }
  }
  else if (patch_done == 0) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] cur_index=%d%s",DAT_001313c4,"\n");
    }
    if (DAT_001313c4 == -1) {
      FUN_0002b500(0x1001,0);
    }
    else if (DAT_001313c4 == -10) {
      FUN_0002b500(0x1001,0);
    }
    else if (DAT_001313c4 == -2) {
      iVar1 = driver_get_log_level();
      param0 = stdout;
      if (1 < iVar1) {
        iVar1 = driver_get_baudrate();
        fprintf(param0,"[GOC-D] set baudrate to %d%s",iVar1,"\n");
      }
      local_18 = 0;
      local_16 = driver_get_baudrate();
      FUN_0002b500(0xfc18,6,&local_18);
    }
    else if (DAT_001313c4 == -8) {
      FUN_0002b500(0xc14,0);
    }
    else if (DAT_001313c4 == -3) {
      FUN_0002b500(0xfc2e,0);
    }
    else if (DAT_001313c4 == -5) {
      iVar1 = driver_get_log_level();
      if (1 < iVar1) {
        fprintf(stdout,"[GOC-D] sco config:%d,%d,%d,%d,%d%s",(uint)DAT_001313c9,(uint)DAT_001313c8,
                (uint)DAT_00143ba9,(uint)DAT_001313cb,(uint)DAT_001313ca,"\n");
      }
      local_18 = CONCAT11(DAT_001313c8,DAT_001313c9);
      local_16._0_2_ = CONCAT11(DAT_001313cb,DAT_00143ba9);
      local_16._0_3_ = CONCAT12(DAT_001313ca,(undefined2)local_16);
      FUN_0002b500(0xfc1c,5,&local_18);
    }
    else if (DAT_001313c4 == -4) {
      iVar1 = driver_get_log_level();
      if (1 < iVar1) {
        fprintf(stdout,"[GOC-D] i2s config:%d,%d,%d%s",(uint)DAT_001313ca,(uint)DAT_00143baa,
                (uint)DAT_001313c8,"\n");
      }
      local_18 = CONCAT11(DAT_001313ca,DAT_001313c9 == 3);
      local_16._0_2_ = CONCAT11(DAT_001313c8,DAT_00143baa);
      FUN_0002b500(0xfc6d,4,&local_18);
    }
    else if (DAT_001313c4 == -6) {
      local_18 = 0x201;
      local_16 = local_16 & 0xffffff00;
      FUN_0002b500(0xfc7e,3);
    }
    else if (DAT_001313c4 == -9) {
      iVar1 = driver_get_module();
      if ((iVar1 == 0x8414) || (iVar1 = driver_get_module(), iVar1 == 0x8417)) {
        local_18 = CONCAT11(local_18._1_1_,5);
        FUN_0002b500(0xfcf3,1,&local_18);
      }
      else {
        FUN_0002b500(0xfcb9,0);
      }
    }
    else if (DAT_001313c4 == -7) {
      puVar2 = (undefined1 *)GetMcuLocalBtAddr();
      local_18 = CONCAT11(puVar2[4],puVar2[5]);
      local_16._0_2_ = CONCAT11(puVar2[2],puVar2[3]);
      local_16._0_3_ = CONCAT12(puVar2[1],(undefined2)local_16);
      local_16 = CONCAT13(*puVar2,(undefined3)local_16);
      if (g_set_same_addr != '\0') {
        iVar1 = driver_get_log_level();
        if (1 < iVar1) {
          fprintf(stdout,"[GOC-D] set same addr%s","\n");
        }
        local_18 = 0xd02;
        local_16 = 0xa118;
      }
      FUN_0002b500(0xfc01,6,&local_18);
    }
    else if (DAT_001313c4 < 0) {
      if (DAT_001313c4 != -0xb) {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] patch error,unkown cur_index=%d\n%s",DAT_001313c4,"");
        }
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      FUN_0002b500(0x1009,0);
    }
    else {
      param2 = (ushort *)FUN_0002b47c();
      if (param2 == (ushort *)0x0) {
        DAT_001313c4 = -10;
        FUN_0002b500(0x1001,0);
      }
      else {
        if ((*param2 != 0xfc4c && *param2 != 0xfc4e) && (iVar1 = driver_get_log_level(), 0 < iVar1))
        {
          fprintf(stderr,"[GOC-E] %p patch error,opcode:0x%04x\n%s",param2,(uint)*param2,"");
        }
        FUN_0002b500(*param2,(char)param2[1],(int)param2 + 3);
      }
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] %s patch_done:%d\n%s","send_next_cmd",patch_done,"");
    }
  }
  return;
}
