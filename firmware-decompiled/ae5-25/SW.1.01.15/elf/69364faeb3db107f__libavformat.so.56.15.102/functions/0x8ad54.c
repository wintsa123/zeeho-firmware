// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 av_log、av_new_packet、memcpy、settings、av_freep，使用字符串 "Not enough data to return "，并访问全局量 LAB_0008af62，根据条件分支处理。
// 名称：FUN_0008ad54
// 地址：0x8ad54
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0008ad54(undefined4 param_1,uint *param_2,undefined4 *param_3,int param_4,uint *param_5,
                 byte *param_6,int param_7)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  void *__dest;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  size_t __n;
  undefined4 local_2c [2];

  if (param_6 == (byte *)0x0) {
    if (param_2[3] != 0) {
      uVar5 = param_2[4];
      if (((int)(uVar5 + 1) < (int)param_2[5]) && (0 < (int)param_2[7])) {
        uVar2 = *(ushort *)(param_2[3] + uVar5);
        param_2[4] = uVar5 + 2;
        uVar2 = uVar2 << 8 | uVar2 >> 8;
        uVar6 = (uint)uVar2;
        if ((int)param_2[5] < (int)(uVar5 + 2 + (uint)uVar2)) {
          av_log(param_1,0x10,"Not enough data to return\n");
          return 0xbebbb1b7;
        }
        iVar4 = av_new_packet(param_4,uVar6);
        if (iVar4 == 0) {
          uVar5 = param_2[3];
          uVar7 = param_2[4];
          *(undefined4 *)(param_4 + 0x20) = *param_3;
          memcpy(*(void **)(param_4 + 0x18),(void *)(uVar5 + uVar7),uVar6);
          uVar5 = param_2[7];
          param_2[7] = uVar5 - 1;
          param_2[4] = param_2[4] + uVar6;
          return (uint)(0 < (int)(uVar5 - 1));
        }
        goto LAB_0008af62;
      }
    }
    uVar5 = 0xbebbb1b7;
    av_log(param_1,0x10,"No more data to return\n");
  }
  else {
    if (param_7 < 6) {
      av_log(param_1,0x10,"Invalid %d byte packet\n");
      return 0xbebbb1b7;
    }
    bVar1 = param_6[3];
    uVar5 = (bVar1 & 0x3f) >> 4;
    uVar6 = (*(ushort *)(param_6 + 4) & 0xff) << 8 | (uint)(*(ushort *)(param_6 + 4) >> 8);
    bVar3 = bVar1 >> 6;
    uVar7 = bVar1 & 0xf;
    if (param_7 + -5 <= (int)uVar6) {
      av_log(param_1,0x10,"Invalid packet length %d in %d byte packet\n",uVar6,param_7);
      return 0xbebbb1b7;
    }
    if (*param_2 != ((uint)param_6[1] << 8 | (uint)*param_6 << 0x10 | (uint)param_6[2])) {
      av_log(param_1,0x10,"Unimplemented Xiph SDP configuration change detected\n");
      return 0xbaa8beb0;
    }
    if (uVar5 != 0) {
      av_log(param_1,0x10,"Unimplemented RTP Xiph packet settings (%d,%d,%d)\n",bVar3,uVar5,uVar7);
      return 0xbaa8beb0;
    }
    param_6 = param_6 + 6;
    if (bVar3 == 0) {
      iVar4 = av_new_packet(param_4,uVar6);
      if (iVar4 != 0) {
LAB_0008af62:
        av_log(param_1,0x10,"Out of memory.\n");
        return 0xfffffff4;
      }
      uVar7 = uVar7 - 1;
      *(undefined4 *)(param_4 + 0x20) = *param_3;
      memcpy(*(void **)(param_4 + 0x18),param_6,uVar6);
      if (0 < (int)uVar7) {
        __n = (param_7 + -6) - uVar6;
        if (((int)param_2[6] < (int)__n) || (__dest = (void *)param_2[3], __dest == (void *)0x0)) {
          av_freep(param_2 + 3);
          param_2[6] = __n * 2;
          __dest = (void *)av_malloc();
          param_2[3] = (uint)__dest;
          if (__dest == (void *)0x0) {
            av_log(param_1,0x10,"Out of memory.\n");
            av_free_packet(param_4);
            return 0xfffffff4;
          }
        }
        memcpy(__dest,param_6 + uVar6,__n);
        param_2[5] = __n;
        param_2[7] = uVar7;
        param_2[4] = 0;
        return 1;
      }
    }
    else {
      if (bVar3 == 1) {
        if (param_2[2] != 0) {
          avio_close_dyn_buf(param_2[2],local_2c);
          av_free(local_2c[0]);
          param_2[2] = 0;
        }
        uVar5 = avio_open_dyn_buf(param_2 + 2);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
        avio_write(param_2[2],param_6,uVar6);
        param_2[1] = *param_5;
        return 0xfffffff5;
      }
      if (param_2[1] != *param_5) {
        if (param_2[2] != 0) {
          avio_close_dyn_buf(param_2[2],local_2c);
          av_free(local_2c[0]);
          param_2[2] = 0;
        }
        av_log(param_1,0x10,"RTP timestamps don\'t match!\n");
        return 0xbebbb1b7;
      }
      if (param_2[2] == 0) {
        av_log(param_1,0x18,"Received packet without a start fragment; dropping.\n");
        return 0xfffffff5;
      }
      avio_write(param_2[2],param_6,uVar6);
      if (bVar3 != 3) {
        return 0xfffffff5;
      }
      uVar5 = FUN_000867c0(param_4,param_2 + 2,*param_3);
      if ((int)uVar5 < 0) {
        av_log(param_1,0x10,"Error occurred when getting fragment buffer.");
        return uVar5;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}
