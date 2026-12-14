// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、perror、exit、ioctl、close，使用字符串 "/dev/dsp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000097c0
// 地址：0x97c0
// 组件：speexdec
// 反编译器：Ghidra 12.2

FILE * FUN_000097c0(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 local_20;
  char *local_1c;
  uint local_18 [3];
  FILE *local_c;

  local_c = (FILE *)0x0;
  local_20 = param_2;
  local_1c = param_1;
  if (*param_1 == '\0') {
    local_18[2] = open("/dev/dsp",1);
    if ((int)local_18[2] < 0) {
      perror("Cannot open /dev/dsp");
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_18[1] = 0x10;
    iVar1 = ioctl(local_18[2],0xc0045005,local_18 + 1);
    if (iVar1 == -1) {
      perror("SNDCTL_DSP_SETFMT");
      close(local_18[2]);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_18[0] = (uint)(*param_3 == 2);
    iVar1 = ioctl(local_18[2],0xc0045003,local_18);
    if (iVar1 == -1) {
      perror("SNDCTL_DSP_STEREO");
      close(local_18[2]);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (local_18[0] != 0) {
      if (*param_3 == 1) {
        fwrite("Cannot set mono mode, will decode in stereo\n",1,0x2c,stderr);
      }
      *param_3 = 2;
    }
    iVar1 = ioctl(local_18[2],0xc0045002,&local_20);
    if (iVar1 == -1) {
      perror("SNDCTL_DSP_SPEED");
      close(local_18[2]);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_c = fdopen(local_18[2],"w");
  }
  else {
    iVar1 = strcmp(param_1,"-");
    if (iVar1 == 0) {
      local_c = stdout;
    }
    else {
      local_c = fopen(local_1c,"wb");
      if (local_c == (FILE *)0x0) {
        perror(local_1c);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      sVar2 = strlen(local_1c);
      iVar1 = strcmp(local_1c + (sVar2 - 4),".wav");
      if (iVar1 != 0) {
        sVar2 = strlen(local_1c);
        iVar1 = strcmp(local_1c + (sVar2 - 4),".WAV");
        if (iVar1 != 0) {
          return local_c;
        }
      }
      FUN_0000bc34(local_c,local_20,*param_3,0,0);
    }
  }
  return local_c;
}
