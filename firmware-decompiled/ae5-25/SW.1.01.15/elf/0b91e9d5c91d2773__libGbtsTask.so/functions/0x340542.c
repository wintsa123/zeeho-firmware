// 功能：内嵌驱动 0x1f024 download_patch_qcom，按模块号选择 QCA1023、QCA6574 或 QCA6125 的内嵌 rampatch，将其复制到独立缓冲并准备发送。
// 名称：FUN_00340542
// 地址：0x340542
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2f024。
void FUN_00340542(void)

{
  FILE *param0;
  int iVar1;
  void *pvVar2;

  iVar1 = driver_get_module();
  if (iVar1 == 0x8301) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] download for 1023%s","\n");
    }
    DAT_00143bbc = (undefined *)0xc8e0;
    pvVar2 = (void *)driver_CsrPmemAlloc();
    DAT_00143bb8 = pvVar2;
    memcpy(pvVar2,&qca1023_rampatch_start,(size_t)DAT_00143bbc);
    if (*(char *)((int)pvVar2 + 0xe) != '\0') {
      iVar1 = driver_get_log_level();
      if (1 < iVar1) {
        fprintf(stdout,"[GOC-D] change download_cfg from %d to 0%s",
                (uint)*(byte *)((int)pvVar2 + 0xe),"\n");
      }
      *(undefined1 *)((int)pvVar2 + 0xe) = 0;
    }
  }
  else {
    iVar1 = driver_get_module();
    if (iVar1 == 0x8302) {
      iVar1 = driver_get_log_level();
      if (1 < iVar1) {
        fprintf(stdout,"[GOC-D] download for 6574%s","\n");
      }
      DAT_00143bbc = (undefined *)0xc8e0;
      pvVar2 = (void *)driver_CsrPmemAlloc();
      DAT_00143bb8 = pvVar2;
      memcpy(pvVar2,&qca6574_rampatch_start,(size_t)DAT_00143bbc);
      if (*(char *)((int)pvVar2 + 0xe) != '\0') {
        iVar1 = driver_get_log_level();
        if (1 < iVar1) {
          fprintf(stdout,"[GOC-D] change download_cfg from %d to 0%s",
                  (uint)*(byte *)((int)pvVar2 + 0xe),"\n");
        }
        *(undefined1 *)((int)pvVar2 + 0xe) = 0;
      }
    }
    else {
      iVar1 = driver_get_module();
      if (iVar1 == 0x8303) {
        DAT_00143bbc = &DAT_00037154;
        iVar1 = driver_get_log_level();
        if (1 < iVar1) {
          fprintf(stdout,"[GOC-D] download for QCA6125:%ld byte%s",(long)DAT_00143bbc,"\n");
        }
        pvVar2 = (void *)driver_CsrPmemAlloc(DAT_00143bbc);
        DAT_00143bb8 = pvVar2;
        memcpy(pvVar2,&qca6125_rampatch_start,(size_t)DAT_00143bbc);
        if (*(char *)((int)pvVar2 + 0xe) != '\0') {
          iVar1 = driver_get_log_level();
          if (1 < iVar1) {
            fprintf(stdout,"[GOC-D] change download_cfg from %d to 0%s",
                    (uint)*(byte *)((int)pvVar2 + 0xe),"\n");
          }
          *(undefined1 *)((int)pvVar2 + 0xe) = 0;
        }
      }
      else {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] ------------------------------\n%s","");
        }
        iVar1 = driver_get_log_level();
        param0 = stderr;
        if (0 < iVar1) {
          iVar1 = driver_get_module();
          fprintf(param0,"[GOC-E] error unkown module:%d for qcom h4\n%s",iVar1,"");
        }
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] ------------------------------\n%s","");
        }
      }
    }
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] fw:%p fw_len:%ld%s",DAT_00143bb8,(long)DAT_00143bbc,"\n");
  }
  DAT_00143bc1 = 1;
  get_qcom_pcm_conf();
  DAT_001313cc = 0xfffffffa;
  FUN_0002e294();
  return;
}
