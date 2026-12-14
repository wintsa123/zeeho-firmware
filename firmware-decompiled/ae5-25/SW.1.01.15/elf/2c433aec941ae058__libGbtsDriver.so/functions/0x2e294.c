// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 driver_get_log_level、fprintf、FUN_0002d814、driver_get_baudrate、FUN_0002d5a0，使用字符串 "[GOC-E] %s patching:%d %s"，并访问全局量 DAT_00143bc1，根据条件分支处理。
// 名称：FUN_0002e294
// 地址：0x2e294
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002e294(void)

{
  FILE *param0;
  int iVar1;
  undefined4 *puVar2;
  size_t __n;
  undefined1 *puVar3;
  void *local_18;
  undefined1 local_14;

  if (DAT_00143bc1 == 0) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] %s patching:%d\n%s","send_next_cmd",(uint)DAT_00143bc1,"");
    }
  }
  else if (patch_done == 0) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] cur_index=%d%s",DAT_001313cc,"\n");
    }
    if (DAT_001313cc == -1) {
      FUN_0002d814(0x1001,0);
    }
    else if (DAT_001313cc == -4) {
      FUN_0002d814(0x1001,0);
    }
    else if (DAT_001313cc == -3) {
      FUN_0002d814(0xc03,0);
    }
    else if (DAT_001313cc == -2) {
      iVar1 = driver_get_log_level();
      param0 = stdout;
      if (1 < iVar1) {
        iVar1 = driver_get_baudrate();
        fprintf(param0,"[GOC-D] set baudrate to %d%s",iVar1,"\n");
      }
      driver_get_baudrate();
      FUN_0002d5a0();
      puVar2 = (undefined4 *)driver_CsrPmemAlloc(6);
      local_18 = (void *)0x1fc4801;
      local_14 = 0xb;
      driver_get_baudrate();
      local_14 = FUN_0002d5a0();
      *puVar2 = local_18;
      *(undefined1 *)(puVar2 + 1) = local_14;
      CsrH4UartBytesSend(puVar2,5);
      driver_CsrPmemFree(puVar2);
      driver_get_baudrate();
      driver_change_baudrate();
    }
    else if (DAT_001313cc < 0) {
      if (DAT_001313cc == -5) {
        FUN_0002d814(0x1009,0);
      }
      else {
        if (DAT_001313cc != -6) {
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] patch error,unkown cur_index=%d%s",DAT_001313cc,"\n");
          }
                    /* WARNING: Subroutine does not return */
          exit(-4);
        }
        FUN_0002d814(0xc14,0);
      }
    }
    else {
      __n = FUN_0002e0dc(DAT_001313cc,&local_18);
      if (__n == 0) {
        DAT_001313cc = -3;
        FUN_0002d814(0xc03,0);
      }
      else {
        puVar3 = (undefined1 *)driver_CsrPmemAlloc(__n + 2);
        *puVar3 = 0x1e;
        puVar3[1] = (char)__n;
        memcpy(puVar3 + 2,local_18,__n);
        FUN_0002d814(0xfc00,__n + 2 & 0xff,puVar3);
        driver_CsrPmemFree(puVar3);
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
