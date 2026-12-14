// 功能：内嵌驱动 0x18090 driver_CsrUartDrvTx，检查模块和串口状态，记录发送缓冲并根据传输路径处理写入量。
// 名称：FUN_003395ae
// 地址：0x3395ae
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x28090。
undefined4 FUN_003395ae(undefined4 param_1,void *param_2,size_t param_3,size_t *param_4)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  size_t param3;
  int iVar3;
  int *piVar4;
  char *param4;
  int local_24;

  iVar1 = driver_get_module();
  if ((iVar1 == 0x8303) || (DAT_0013131c != -1)) {
    log_uart(param_2,param_3,0);
    iVar1 = driver_get_module();
    if (iVar1 == 0x8303) {
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        uVar2 = 1;
      }
      else {
        fprintf(stderr,"[GOC-E] %s%s","driver_CsrUartDrvTx","\n");
        uVar2 = 1;
      }
    }
    else {
      param3 = write(DAT_0013131c,param_2,param_3);
      if ((int)param3 < 0) {
        local_24 = 0;
        while( true ) {
          usleep(5);
          iVar3 = driver_get_log_level();
          param0 = stderr;
          iVar1 = DAT_0013131c;
          if (0 < iVar3) {
            piVar4 = __errno_location();
            param4 = strerror(*piVar4);
            fprintf(param0,"[GOC-E] TX FAILURE fd:%d res:%zd error:%s,again%s",iVar1,param3,param4,
                    "\n");
          }
          param3 = write(DAT_0013131c,param_2,param_3);
          if (-1 < (int)param3) break;
          local_24 = local_24 + 1;
          piVar4 = __errno_location();
          iVar1 = *piVar4;
          if ((iVar1 == 0x10 || iVar1 == 5) || (iVar1 == 0x20)) {
            *param_4 = 0;
            iVar1 = driver_get_log_level();
            if (1 < iVar1) {
              fprintf(stdout,"[GOC-D] write uart fail ,must reset EIO err%s","\n");
            }
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          if ((DAT_0013869c < local_24) &&
             (DAT_0013869c = local_24, iVar1 = driver_get_log_level(), 1 < iVar1)) {
            fprintf(stdout,"[GOC-D] max_resnd_time max_time:%d%s",DAT_0013869c,"\n");
          }
        }
        *param_4 = param3;
        if (param_3 == param3) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        *param_4 = param3;
        if (param_3 == param3) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
      }
      driver_watch_goodocom_value();
    }
  }
  else {
    *param_4 = param_3;
    uVar2 = 1;
  }
  return uVar2;
}
