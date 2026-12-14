// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02d1a3fe、FUN_ram_02d1a41a、FUN_ram_02d1a55c，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e85c2c，根据条件分支处理。
// 名称：FUN_ram_02d2d8e4
// 地址：0x2d2d8e4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2d8e4(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int unaff_gp;
  undefined4 local_34;

  local_34 = 0;
  FUN_ram_02e6ac52("[%s]%s:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
  FUN_ram_02e6a5da("AudioEngine_MainRoutine Start");
  if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0xc) != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e85e28,"AudioEngine_MainRoutine",0x76);
  }
  iVar1 = FUN_ram_02d1a3fe("Write Opus Mutex",*(int *)(unaff_gp + -0x2928) + 0xc);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e85e64,"AudioEngine_MainRoutine",0x7b);
  }
  if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x10) != 0) {
    iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0xc));
    if (iVar1 != 0) {
      FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
      FUN_ram_02e6a5da("writeOpus mutex lock fail");
    }
    iVar1 = *(int *)(unaff_gp + -0x2928);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(iVar1 + 0xc));
    if (iVar1 != 0) {
      FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
      FUN_ram_02e6a5da("writeOpus mutex unlock fail");
    }
  }
  if (*(int *)(*(int *)(unaff_gp + -0x2928) + 4) != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e749e4,"AudioEngine_MainRoutine",0x87);
  }
  iVar1 = FUN_ram_02d1acd0("OpusEncode Semaphor",1,0,*(int *)(unaff_gp + -0x2928) + 4);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e74a24,"AudioEngine_MainRoutine",0x8c);
  }
  if (*(int *)(*(int *)(unaff_gp + -0x2928) + 8) != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e749e4,"AudioEngine_MainRoutine",0x91);
  }
  iVar1 = FUN_ram_02d1acd0("TimerStamp Semaphor",1,0,*(int *)(unaff_gp + -0x2928) + 8);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e74a24,"AudioEngine_MainRoutine",0x96);
  }
  iVar1 = FUN_ram_02d73eea("Opus Encode Timer",FUN_ram_02d2cff4,0,0,8,1,&local_34);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e85ec8,"AudioEngine_MainRoutine",0xa2);
  }
  if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x1c) == 0) {
    iVar1 = FUN_ram_02d1b476(0x2800);
    if (iVar1 == 0) {
      FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e85c2c,"src/audio_engine.c",
                       "AudioEngine_MainRoutine",0xaa);
      pcVar2 = "malloc buffer error";
    }
    else {
      FUN_ram_02d10b6c(iVar1,0,0x2800);
      iVar3 = *(int *)(unaff_gp + -0x2928);
      uVar7 = FUN_ram_02d2e22c(iVar1,0x2800);
      *(undefined4 *)(iVar3 + 0x1c) = uVar7;
      if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x1c) != 0) {
        FUN_ram_02e6ac52("[%s]%s:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
        puVar6 = *(undefined4 **)(*(int *)(unaff_gp + -0x2928) + 0x1c);
        FUN_ram_02e6ac52("opus base:0x%x size:0x%x\n",*puVar6,puVar6[1]);
        goto LAB_ram_02d2dba2;
      }
      FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
      pcVar2 = "audio rb create failed";
    }
    FUN_ram_02e6a5da(pcVar2);
  }
  else {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
    FUN_ram_02e6a5da("Linux RB is not null");
    iVar1 = 0;
  }
LAB_ram_02d2dba2:
  iVar3 = FUN_ram_02d7403c(local_34,8);
  if (iVar3 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
    FUN_ram_02e6a5da("Opus Encode Timer can not start");
  }
  uVar7 = 0;
  do {
    if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x10) != 0) {
      FUN_ram_02e6ac52("[%s]%s:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
      FUN_ram_02e6ac52("exit audio engine thread");
      FUN_ram_02d73fc0(local_34);
      if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x1c) != 0) {
        FUN_ram_02d2e1b8();
        *(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x1c) = 0;
      }
      if (iVar1 != 0) {
        FUN_ram_02d1b5be(iVar1);
      }
      FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 8));
      FUN_ram_02d1ad52(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 4));
      FUN_ram_02d1a5dc(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0xc));
      if (*(int *)(unaff_gp + -0x2928) == 0) {
        return;
      }
      FUN_ram_02d1b5be();
      *(undefined4 *)(unaff_gp + -0x2928) = 0;
      return;
    }
    iVar3 = FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 4),0xffffffff);
    if (iVar3 != 0) {
      FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
      FUN_ram_02e6a5da("take sem error");
    }
    iVar3 = ((uint)(*(int *)(*(int *)(unaff_gp + -0x2928) + 0x14) * 0x14) / 1000) * 2;
    if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x2c) == 0) {
LAB_ram_02d2dca8:
      iVar4 = *(int *)(unaff_gp + -0x2928);
      if (*(int *)(iVar4 + 0x24) == 0) {
        uVar5 = FUN_ram_02d1b476(uVar7);
        *(undefined4 *)(iVar4 + 0x24) = uVar5;
        if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x24) == 0) {
          FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
          pcVar2 = "header buffer create failed";
          goto LAB_ram_02d2dd1a;
        }
      }
      iVar4 = FUN_ram_02d1b476(iVar3 + 1);
      if (iVar4 == 0) {
        FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
        pcVar2 = "GL_MemAlloc pcm Buffer failed";
        goto LAB_ram_02d2dd1a;
      }
      FUN_ram_02e6ac52("[%s]%s:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
      FUN_ram_02e6ac52("pcm Buffer size : %d\n",iVar3);
      iVar3 = *(int *)(unaff_gp + -0x2928);
      if (*(int *)(iVar3 + 0x20) == 0) {
        uVar5 = FUN_ram_02d1b476(0x800);
        *(undefined4 *)(iVar3 + 0x20) = uVar5;
        if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x20) != 0) goto LAB_ram_02d2dd94;
        FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
        pcVar2 = "GL_MemAlloc encode buffer failed";
LAB_ram_02d2dea6:
        FUN_ram_02e6a5da(pcVar2);
      }
      else {
LAB_ram_02d2dd94:
        *(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x28) = 0;
        FUN_ram_02d740ac(local_34);
LAB_ram_02d2dda6:
        if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x18) != 0) {
          iVar3 = FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 8),0xffffffff);
          if (iVar3 != 0) {
            FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
            FUN_ram_02e6a5da("take sem error");
          }
          iVar3 = FUN_ram_02d2d2b4(iVar4,(uint)(*(int *)(*(int *)(unaff_gp + -0x2928) + 0x14) * 0x28
                                               ) / 1000,6);
          if (iVar3 != 0) break;
          FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
          pcVar2 = "read pcm data error(%d)\n";
          goto LAB_ram_02d2de5c;
        }
        iVar3 = FUN_ram_02d74008(local_34);
        if (iVar3 != 0) {
          FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
          pcVar2 = "timer disable failed";
          goto LAB_ram_02d2dea6;
        }
      }
      FUN_ram_02d1b5be(iVar4);
    }
    else {
      iVar4 = FUN_ram_02d2d0f6();
      if (-1 < iVar4) {
        uVar7 = 8;
        goto LAB_ram_02d2dca8;
      }
      FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
      pcVar2 = "opus encoder init failed";
LAB_ram_02d2dd1a:
      FUN_ram_02e6a5da(pcVar2);
    }
    if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x20) != 0) {
      FUN_ram_02d1b5be();
      *(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x20) = 0;
    }
    if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x24) != 0) {
      FUN_ram_02d1b5be();
      *(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x24) = 0;
    }
    if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x30) != 0) {
      FUN_ram_02d30e00();
      *(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x30) = 0;
    }
  } while( true );
  if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x2c) != 0) {
    iVar3 = FUN_ram_02d2d51a(iVar4,iVar3);
    if (iVar3 == 0) {
      FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_MainRoutine");
      pcVar2 = "encode data failed(%d)\n";
LAB_ram_02d2de5c:
      FUN_ram_02e6ac52(pcVar2,0);
    }
    else {
      FUN_ram_02d2d5ca(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x20),iVar3);
    }
  }
  goto LAB_ram_02d2dda6;
}
