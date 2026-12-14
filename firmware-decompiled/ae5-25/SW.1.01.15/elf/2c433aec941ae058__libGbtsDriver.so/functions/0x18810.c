// 功能：实现 ldo_down：处理相关业务逻辑；调用 driver_get_log_level、fprintf、FUN_00018148、close、FUN_000182dc，使用字符串 "[GOC-E] /* ldo_down */…"，并访问全局量 LAB_0001888a，根据条件分支处理。
// 名称：ldo_down
// 地址：0x18810
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 ldo_down(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_110 [256];

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] /*           ldo_down              */%s","\n");
  }
  iVar1 = FUN_00018148();
  if (iVar1 < 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar3 = 0xffffffff;
    }
    else {
      fprintf(stderr,"[GOC-E] open serial error\n%s","");
      uVar3 = 0xffffffff;
    }
  }
  else {
    close(iVar1);
    iVar1 = FUN_00018148();
    if (iVar1 < 0) {
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        uVar3 = 0xffffffff;
      }
      else {
        fprintf(stderr,"[GOC-E] open serial error\n%s","");
        uVar3 = 0xffffffff;
      }
    }
    else {
      FUN_000182dc();
LAB_0001888a:
      do {
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          if (2 < iVar4) {
            iVar4 = driver_get_log_level();
            if (0 < iVar4) {
              fprintf(stderr,"[GOC-E] read too more times%s","\n");
            }
            goto LAB_0001888a;
          }
          write(iVar1,&DAT_00131210,8);
          iVar2 = FUN_00018314(iVar1,auStack_110,7);
        } while (iVar2 != 7);
        iVar4 = memcmp(auStack_110,&rtl8821cs_pcm_config_end,7);
      } while (iVar4 != 0);
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf(stderr,"[GOC-E] ldo only down over%s","\n");
      }
      close(iVar1);
      usleep(100000);
      uVar3 = 0;
    }
  }
  return uVar3;
}
