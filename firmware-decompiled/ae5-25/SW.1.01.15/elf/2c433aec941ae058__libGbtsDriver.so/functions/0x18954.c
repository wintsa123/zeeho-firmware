// 功能：实现 ldo_reset：清理、释放相关资源或注销对象；调用 driver_get_log_level、fprintf、FUN_00018148、close、FUN_000182dc，使用字符串 "[GOC-E] /* ldo_reset *…"，并访问全局量 DAT_00131210，根据条件分支处理。
// 名称：ldo_reset
// 地址：0x18954
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 ldo_reset(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_110 [256];

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] /*           ldo_reset              */%s","\n");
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
      do {
        do {
          write(iVar1,&DAT_00131210,8);
          iVar2 = FUN_00018314(iVar1,auStack_110,7);
        } while (iVar2 != 7);
        iVar2 = memcmp(auStack_110,&rtl8821cs_pcm_config_end,7);
      } while (iVar2 != 0);
      usleep(600000);
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] ldo down over%s","\n");
      }
      do {
        do {
          write(iVar1,&DAT_00131218,8);
          iVar2 = FUN_00018314(iVar1,auStack_110,7);
        } while (iVar2 != 7);
        iVar2 = memcmp(auStack_110,&DAT_00070f7c,7);
      } while (iVar2 != 0);
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] ldo up over%s","\n");
      }
      close(iVar1);
      usleep(400000);
      uVar3 = 0;
    }
  }
  return uVar3;
}
