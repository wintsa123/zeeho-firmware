// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 av_strstart、av_log、size、av_memdup、ffurl_open，使用字符串 "crypto+"，并访问全局量 LAB_000351b8，根据条件分支处理。
// 名称：FUN_0003518c
// 地址：0x3518c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003518c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_2c [2];

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = av_strstart(param_2,"crypto+",local_2c);
  if ((iVar1 == 0) && (iVar1 = av_strstart(param_2,"crypto:",local_2c), iVar1 == 0)) {
    av_log(param_1,0x10,"Unsupported url %s\n",param_2);
    return -0x16;
  }
  if ((param_3 & 1) == 0) {
LAB_000351b8:
    if ((param_3 & 2) != 0) {
      iVar1 = *(int *)(iVar2 + 0x1300);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 0x12e0);
        if (iVar1 == 0) {
          av_log(iVar2,0x10,"%s not set\n","encryption key");
          return -0x16;
        }
        if (iVar1 != 0x10) {
          av_log(iVar2,0x10,"invalid %s size (%d bytes, block size is %d)\n","encryption key",iVar1,
                 0x10);
          return -0x16;
        }
        iVar1 = av_memdup(*(undefined4 *)(iVar2 + 0x12dc),0x10);
        *(int *)(iVar2 + 0x12fc) = iVar1;
        if (iVar1 == 0) goto LAB_000353e0;
        *(int *)(iVar2 + 0x1300) = 0x10;
        iVar1 = *(int *)(iVar2 + 0x1308);
      }
      else {
        if (iVar1 != 0x10) {
          av_log(iVar2,0x10,"invalid %s size (%d bytes, block size is %d)\n","encryption key",iVar1,
                 0x10);
          return -0x16;
        }
        iVar1 = *(int *)(iVar2 + 0x1308);
      }
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 0x12e8);
        if (iVar1 == 0) {
          av_log(iVar2,0x10,"%s not set\n","encryption IV");
          return -0x16;
        }
        if (iVar1 != 0x10) {
          av_log(iVar2,0x10,"invalid %s size (%d bytes, block size is %d)\n","encryption IV",iVar1,
                 0x10);
          return -0x16;
        }
        iVar1 = av_memdup(*(undefined4 *)(iVar2 + 0x12e4),0x10);
        *(int *)(iVar2 + 0x1304) = iVar1;
        if (iVar1 == 0) goto LAB_000353e0;
        *(undefined4 *)(iVar2 + 0x1308) = 0x10;
      }
      else if (iVar1 != 0x10) {
        av_log(iVar2,0x10,"invalid %s size (%d bytes, block size is %d)\n","encryption IV",iVar1,
               0x10);
        return -0x16;
      }
    }
    iVar1 = ffurl_open(iVar2 + 4,local_2c[0],param_3,param_1 + 0x20,param_4);
    if (iVar1 < 0) {
      av_log(param_1,0x10,"Unable to open resource: %s\n",local_2c[0]);
      return iVar1;
    }
    if ((param_3 & 1) != 0) {
      iVar1 = av_aes_alloc();
      *(int *)(iVar2 + 0x130c) = iVar1;
      if (iVar1 == 0) goto LAB_000353e0;
      iVar1 = av_aes_init(iVar1,*(undefined4 *)(iVar2 + 0x12ec),0x80,1);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    if ((param_3 & 2) != 0) {
      iVar1 = av_aes_alloc();
      *(int *)(iVar2 + 0x1310) = iVar1;
      if (iVar1 == 0) goto LAB_000353e0;
      iVar1 = av_aes_init(iVar1,*(undefined4 *)(iVar2 + 0x12fc),0x80,0);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    *(undefined4 *)(iVar2 + 0x1324) = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x12f0);
    if (iVar1 != 0) {
      if (iVar1 != 0x10) {
        av_log(iVar2,0x10,"invalid %s size (%d bytes, block size is %d)\n","decryption key",iVar1,
               0x10);
        return -0x16;
      }
LAB_000352ac:
      iVar1 = *(int *)(iVar2 + 0x12f8);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 0x12e8);
        if (iVar1 == 0) {
          av_log(iVar2,0x10,"%s not set\n","decryption IV");
          return -0x16;
        }
        if (iVar1 != 0x10) {
          av_log(iVar2,0x10,"invalid %s size (%d bytes, block size is %d)\n","decryption IV",iVar1,
                 0x10);
          return -0x16;
        }
        iVar1 = av_memdup(*(undefined4 *)(iVar2 + 0x12e4),0x10);
        *(int *)(iVar2 + 0x12f4) = iVar1;
        if (iVar1 == 0) goto LAB_000353e0;
        *(undefined4 *)(iVar2 + 0x12f8) = 0x10;
      }
      else if (iVar1 != 0x10) {
        av_log(iVar2,0x10,"invalid %s size (%d bytes, block size is %d)\n","decryption IV",iVar1,
               0x10);
        return -0x16;
      }
      goto LAB_000351b8;
    }
    iVar1 = *(int *)(iVar2 + 0x12e0);
    if (iVar1 == 0) {
      av_log(iVar2,0x10,"%s not set\n","decryption key");
      return -0x16;
    }
    if (iVar1 != 0x10) {
      av_log(iVar2,0x10,"invalid %s size (%d bytes, block size is %d)\n","decryption key",iVar1,0x10
            );
      return -0x16;
    }
    iVar1 = av_memdup(*(undefined4 *)(iVar2 + 0x12dc),0x10);
    *(int *)(iVar2 + 0x12ec) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar2 + 0x12f0) = 0x10;
      goto LAB_000352ac;
    }
LAB_000353e0:
    iVar1 = -0xc;
  }
  return iVar1;
}
