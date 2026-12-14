// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 SpAdcWithRt::init、PerformanceChecker::PerformanceChecker、audioPrint、PerformanceChecker::~PerformanceChecker、asGetChannelNumber，使用字符串 "spaudif_8388/SpAdcwithRt.cpp"，并访问全局量 LAB_0001986e，根据条件分支处理。
// 名称：init
// 地址：0x1962c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::init(audio_driver_config*) */

undefined4 __thiscall SpAdcWithRt::init(SpAdcWithRt *this,audio_driver_config *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  PerformanceChecker aPStack_58 [24];
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;

  PerformanceChecker::PerformanceChecker
            (aPStack_58,"spaudif_8388/SpAdcwithRt.cpp","init",0x77,0x14,(char *)0x0);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x14) = 3;
  if (param_1 == (audio_driver_config *)0x0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAdcwithRt.cpp","init",0x154,
               "config is null\n");
    PerformanceChecker::~PerformanceChecker(aPStack_58);
    return 0;
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 0xc);
  asGetChannelNumber(*(uint *)(param_1 + 0x10));
  iVar1 = asGetBitDepth(*(uint *)(param_1 + 8));
  iVar1 = (iVar1 >> 3) * (*(int *)param_1 / 0x7d);
  *(int *)(this + 0x30) = iVar1;
  *(int *)(this + 0x20) = iVar1;
  iVar1 = *(int *)(param_1 + 0x28);
  *(int *)(this + 0x1c) = iVar1;
  if (iVar1 == 0 || iVar1 == 9) {
    iVar2 = *(int *)param_1;
    if (iVar2 != 8000) {
      if (iVar2 == 16000) {
        if (iVar1 == 10) {
LAB_0001986e:
          *(undefined4 *)(this + 0x14) = 10;
        }
        else {
          *(undefined4 *)(this + 0x14) = 2;
        }
      }
      else {
        if (iVar2 != 24000) goto LAB_000196d2;
        if (iVar1 == 10) {
LAB_00019914:
          *(undefined4 *)(this + 0x14) = 0xb;
        }
        else {
          *(undefined4 *)(this + 0x14) = 3;
        }
      }
      goto LAB_000196ec;
    }
    if (iVar1 == 9) {
      *(undefined4 *)(this + 0x14) = 4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAdcwithRt.cpp","init",0x95,
                 "sample rate 8k bt\n");
      goto LAB_000196ec;
    }
LAB_0001991e:
    *(undefined4 *)(this + 0x14) = 0;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAdcwithRt.cpp","init",0x9a,
               "sample rate 8k\n");
    iVar1 = *(int *)(param_1 + 0x2c);
    bVar4 = false;
    if (iVar1 == 24000) goto LAB_0001994c;
LAB_000196f8:
    if (bVar4 || iVar1 < 24000) {
      if (iVar1 == 8000) {
        uVar3 = 1;
        *(undefined4 *)(this + 0x18) = 1;
      }
      else if (iVar1 == 16000) {
        uVar3 = 2;
        *(undefined4 *)(this + 0x18) = 2;
      }
      else {
LAB_000198a0:
        audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAdcwithRt.cpp","init",0x14d,
                   "cellular rate(%d) only support 8k/16k/24k/32k/48k\n",iVar1);
        uVar3 = 0;
        *(undefined4 *)(this + 0x18) = 0;
      }
    }
    else if (iVar1 == 32000) {
      uVar3 = 4;
      *(undefined4 *)(this + 0x18) = 4;
    }
    else {
      if (iVar1 != 48000) goto LAB_000198a0;
      uVar3 = 5;
      *(undefined4 *)(this + 0x18) = 5;
    }
  }
  else {
    if (iVar1 == 10) {
      iVar2 = *(int *)param_1;
      if (iVar2 == 8000) goto LAB_0001991e;
      if (iVar2 == 16000) goto LAB_0001986e;
      if (iVar2 == 24000) goto LAB_00019914;
LAB_000196d2:
      if (iVar2 == 32000) {
        *(undefined4 *)(this + 0x14) = 0xe;
      }
      else {
        if (iVar2 != 48000) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdcwithRt.cpp","init",0xc1,
                     "not support samplerate %d\n",iVar2);
          goto LAB_00019a3a;
        }
        *(undefined4 *)(this + 0x14) = 0x11;
      }
    }
    else if (iVar1 == 7) {
      if (*(int *)param_1 != 16000) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdcwithRt.cpp","init",0xde,
                   "not support samplerate %d\n",*(int *)param_1);
        goto LAB_00019a3a;
      }
      *(undefined4 *)(this + 0x14) = 1;
      *(undefined4 *)(this + 0x20) = 0x1c8;
    }
    else if (iVar1 == 8) {
      *(undefined4 *)(this + 0x20) = 0;
      iVar1 = *(int *)param_1;
      if (iVar1 == 8000) {
        *(undefined4 *)(this + 0x14) = 5;
      }
      else if (iVar1 == 16000) {
        *(undefined4 *)(this + 0x14) = 6;
      }
      else if (iVar1 == 24000) {
        *(undefined4 *)(this + 0x14) = 7;
      }
      else if (iVar1 == 32000) {
        *(undefined4 *)(this + 0x14) = 0xf;
      }
      else {
        if (iVar1 != 48000) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdcwithRt.cpp","init",0x100,
                     "not support samplerate %d\n",iVar1);
          goto LAB_00019a3a;
        }
        *(undefined4 *)(this + 0x14) = 0x12;
      }
    }
    else if (iVar1 == 4) {
      *(undefined4 *)(this + 0x20) = 0;
      iVar1 = *(int *)param_1;
      if (iVar1 == 16000) {
        *(undefined4 *)(this + 0x14) = 8;
      }
      else if (iVar1 == 24000) {
        *(undefined4 *)(this + 0x14) = 9;
      }
      else if (iVar1 == 32000) {
        *(undefined4 *)(this + 0x14) = 0x10;
      }
      else {
        if (iVar1 != 48000) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdcwithRt.cpp","init",0x11d,
                     "not support samplerate %d\n",iVar1);
          goto LAB_00019a3a;
        }
        *(undefined4 *)(this + 0x14) = 0x13;
      }
    }
    else {
      if (iVar1 != 0xb) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdcwithRt.cpp","init",0x137,
                   "not support codec %d\n",iVar1);
LAB_00019a3a:
        uVar3 = 0xffffdcd8;
        goto LAB_00019816;
      }
      *(undefined4 *)(this + 0x20) = 0;
      iVar1 = *(int *)param_1;
      if (iVar1 == 16000) {
        *(undefined4 *)(this + 0x14) = 0xc;
      }
      else {
        if (iVar1 != 24000) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdcwithRt.cpp","init",0x130,
                     "not support samplerate %d\n",iVar1);
          goto LAB_00019a3a;
        }
        *(undefined4 *)(this + 0x14) = 0xd;
      }
      *(undefined4 *)(this + 0x1c) = 4;
    }
LAB_000196ec:
    iVar1 = *(int *)(param_1 + 0x2c);
    bVar4 = iVar1 == 24000;
    if (!bVar4) goto LAB_000196f8;
LAB_0001994c:
    uVar3 = 3;
    *(undefined4 *)(this + 0x18) = 3;
  }
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAdcwithRt.cpp","init",0x157,
             "mCodecTag:%d mFrameSize:%d mPerLoopBytes:%d mCellularRate:%d.\n",
             *(undefined4 *)(this + 0x1c),*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x30),
             uVar3);
  AUDIF_CmdProcess(0x43,(void *)0x0,(void *)0x0);
  if (param_1[0x18] == (audio_driver_config)0x0) {
    AUDIF_CmdProcess(0x44,(void *)0x0,(void *)0x0);
  }
  else {
    AUDIF_CmdProcess(0x44,(void *)0x1,(void *)0x0);
  }
  AUDIF_Set_DumpPtr(6,0);
  AUDIF_Set_BarrierPtr(6,0);
  local_40 = (uint)(byte)param_1[0x19];
  local_3c = (uint)(byte)param_1[0x1a];
  local_34 = (uint)(byte)param_1[0x1c];
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  local_38 = (uint)(byte)param_1[0x1b];
  local_2c = (uint)(byte)param_1[0x1e];
  local_30 = (uint)(byte)param_1[0x1d];
  local_24 = 0;
  local_28 = 1;
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAdcwithRt.cpp","init",0x172,
             "aec=%d agc=%d bandpass=%d comfortnoise=%d nr=%d eq=%d\n",local_40,local_3c,local_34,
             local_30,local_38,local_2c);
  AUDIF_CmdProcess(0x29,&local_40,(void *)0x0);
  local_5c = *(undefined4 *)(this + 0x18);
  local_64 = 0xff;
  uStack_60 = 0xff;
  AUDIF_CmdProcess(0x28,*(void **)(this + 0x14),&local_64);
  uVar3 = AUDIF_Get_Bsbuf_Phys(6);
  *(undefined4 *)(this + 4) = uVar3;
  if (*(int *)(this + 0x10) == 0) {
    uVar3 = AUDIF_Get_Bsbuf_Base(6);
    *(undefined4 *)(this + 8) = uVar3;
  }
  uVar3 = AUDIF_Get_Bsbuf_Size(6);
  *(undefined4 *)(this + 0xc) = uVar3;
  *(undefined4 *)(this + 0x38) = 1;
  AUDIF_CmdProcess(0x43,(void *)0x1,(void *)0x0);
  uVar3 = 0;
  *(undefined4 *)(this + 0x38) = 3;
LAB_00019816:
  PerformanceChecker::~PerformanceChecker(aPStack_58);
  return uVar3;
}
