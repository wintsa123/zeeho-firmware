// 功能：实现 av_audio_resample_init：初始化、分配或创建对象并建立所需关联；调用 av_log、av_mallocz、VectorSignedToFloat、av_get_bytes_per_sample、av_audio_convert_alloc，使用字符串 "s:"，并访问全局量 DAT_0050a007，根据条件分支处理。
// 名称：av_audio_resample_init
// 地址：0x2f576c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 *
av_audio_resample_init
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;

  if (param_2 < 9) {
    bVar1 = (&DAT_0050a007)[param_2];
    uVar7 = (uint)bVar1;
    if (-1 < ((int)uVar7 >> (param_1 - 1U & 0xff)) << 0x1f) {
      if (param_2 < 2) {
        pcVar6 = ":";
      }
      else {
        pcVar6 = "s:";
      }
      av_log(0,0x10,"Unsupported audio resampling. Allowed output channels for %d input channel%s",
             param_2,pcVar6);
      if ((int)(uVar7 << 0x1f) < 0) {
        av_log(0,0x10," %d",1,pcVar6);
      }
      if ((int)(uVar7 << 0x1e) < 0) {
        av_log(0,0x10," %d",2,pcVar6);
      }
      if ((int)(uVar7 << 0x1d) < 0) {
        av_log(0,0x10," %d",3,pcVar6);
      }
      if ((int)(uVar7 << 0x1c) < 0) {
        av_log(0,0x10," %d",4,pcVar6);
      }
      if ((int)(uVar7 << 0x1b) < 0) {
        av_log(0,0x10," %d",5);
      }
      if ((int)(uVar7 << 0x1a) < 0) {
        av_log(0,0x10," %d",6);
      }
      if ((int)(uVar7 << 0x19) < 0) {
        av_log(0,0x10," %d",7);
      }
      if ((char)bVar1 < '\0') {
        av_log(0,0x10," %d",8);
      }
      av_log(0,0x10,"\n");
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)av_mallocz(0x60);
    if (puVar2 == (undefined4 *)0x0) {
      av_log(0,0x10,"Can\'t allocate memory for resample context.\n");
    }
    else {
      puVar2[0xb] = param_2;
      fVar8 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      if (param_1 <= param_2) {
        param_2 = param_1;
      }
      puVar2[0xc] = param_1;
      puVar2[0xd] = param_2;
      puVar2[0x11] = param_5;
      puVar2[0x10] = param_6;
      fVar9 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      puVar2[10] = fVar9 / fVar8;
      uVar3 = av_get_bytes_per_sample(param_6);
      puVar2[0x12] = uVar3;
      uVar3 = av_get_bytes_per_sample(puVar2[0x11]);
      puVar2[0x13] = uVar3;
      if (puVar2[0x10] != 1) {
        iVar4 = av_audio_convert_alloc(1,1,puVar2[0x10],1,0,0);
        puVar2[0xe] = iVar4;
        if (iVar4 == 0) {
          uVar3 = av_get_sample_fmt_name(puVar2[0x10]);
          av_log(puVar2,0x10,"Cannot convert %s sample format to s16 sample format\n",uVar3);
          av_free(puVar2);
          return (undefined4 *)0x0;
        }
      }
      if (puVar2[0x11] != 1) {
        iVar4 = av_audio_convert_alloc(puVar2[0x11],1,1,1,0,0);
        puVar2[0xf] = iVar4;
        if (iVar4 == 0) {
          uVar3 = av_get_sample_fmt_name(puVar2[0x11]);
          av_log(puVar2,0x10,"Cannot convert s16 sample format to %s sample format\n",uVar3);
          av_audio_convert_free(puVar2[0xe]);
          av_free(puVar2);
          return (undefined4 *)0x0;
        }
      }
      puVar5 = (undefined4 *)av_resample_init(param_3,param_4,param_7,param_8,param_9);
      *puVar2 = puVar5;
      *puVar5 = &DAT_005b9ab0;
    }
  }
  else {
    puVar2 = (undefined4 *)0x0;
    av_log(0,0x10,"Resampling with input channels greater than %d is unsupported.\n",8);
  }
  return puVar2;
}
