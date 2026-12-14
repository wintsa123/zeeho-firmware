// 功能：按当前音频通道模式启动或停止播放：通道 2（铃声）、3（A2DP SBC 解码）、1（SCO）分别创建对应播放线程或配置/使能 PCM 通路。
// 名称：FUN_00033630
// 地址：0x33630
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00033630(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  pthread_t local_50;
  pthread_attr_t pStack_4c;

  if (DAT_000fa4c0 != 2) {
    if (DAT_000fa4c0 == 3) {
      bw_debug(0,"audio_control_play a2dp:[%d]",param_1);
      if (param_1 == 0) {
        if ((_DAT_000fc4e8 & 0xff) != 0) goto LAB_00033712;
      }
      else if (((_DAT_000fc4e8 & 0xff) == 0) && (DAT_000fa4d4 == 0)) {
        DAT_000fc4fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        DAT_000fc4f0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        DAT_000fc4f4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        DAT_000fc500._0_4_ = 0;
        _DAT_000fc4e8 = 1;
        DAT_000fc4f8 = 0;
        DAT_000fc500._4_4_ = 0;
        DAT_000fc4ec = &DAT_000fa4e8;
        uRam000fc508 = DAT_000fc4fc;
        bw_debug(0,"creat-thread:%p",0x33301);
        pthread_attr_init(&pStack_4c);
        pthread_attr_setdetachstate(&pStack_4c,1);
        iVar2 = pthread_create(&local_50,&pStack_4c,FUN_00033300 + 1,(void *)0x0);
        bw_debug(0,"start-thread:0x%08x,%d",local_50,iVar2);
        pthread_attr_destroy(&pStack_4c);
        if (iVar2 == 0) {
          return 0;
        }
        bw_debug(0,"%s er,line %d,reason %d","audio_control_play",0x3d5,iVar2);
        _DAT_000fc4e8 = _DAT_000fc4e8 & 0xffffff00;
        return 0xffffffff;
      }
      bw_debug(0,"playerCache play: %d sbcdec_tid 0x%x",_DAT_000fc4e8 & 0xff,DAT_000fa4d4);
      uVar1 = 0xffffffff;
    }
    else if (DAT_000fa4c0 == 1) {
      uVar1 = bw_debug(0,"audio_control_play sco:[%d]",param_1);
      if (param_1 == 0) {
        uVar3 = _DAT_000fc4e8 & 0xff;
        if (uVar3 == 0) {
          uVar4 = (uint)DAT_000fc50c & 0xff;
        }
        else {
          if (((uint)DAT_000fc50c & 0xff) != 0) {
            iVar2 = get_bt_nvm_database();
            if (*(char *)(iVar2 + 0xcb) == '\x01') {
              bw_debug(0,"playerCache:\t\t%d\t%d\t%d",DAT_000fc4f0,DAT_000fc4f4,
                       DAT_000fc4f0 - DAT_000fc4f4);
              bw_debug(0,"recoderCache:\t%d\t%d\t%d",DAT_000fc514,DAT_000fc518,
                       DAT_000fc514 - DAT_000fc518);
              _DAT_000fc4e8 = _DAT_000fc4e8 & 0xffffff00;
              DAT_000fc50c._0_4_ = (uint)DAT_000fc50c & 0xffffff00;
              return 0;
            }
            _DAT_000fc4e8 = _DAT_000fc4e8 & 0xffffff00;
            DAT_000fc50c._0_4_ = (uint)DAT_000fc50c & 0xffffff00;
            uVar1 = audio_track_pcm_enable(0);
            DAT_000fa4e0 = (char *)param_1;
            bw_debug(0,"audio_track_pcm_enable false result:[%d]",uVar1);
            return 0;
          }
          uVar4 = 0;
        }
      }
      else {
        uVar3 = _DAT_000fc4e8 & 0xff;
        uVar4 = (uint)DAT_000fc50c & 0xff;
        if (DAT_000fc4e8 == '\0' && (char)DAT_000fc50c == '\0') {
          uVar3 = 0;
          uVar4 = 0;
          if (DAT_000fa4e0 == (char *)0x0) {
            iVar2 = get_bt_nvm_database(uVar1,0,0,0);
            if (*(char *)(iVar2 + 0xcb) == '\x01') {
              DAT_000fc4fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              DAT_000fc4f0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              DAT_000fc4f4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              DAT_000fc4ec = &DAT_000fa4e8;
              DAT_000fc500._0_4_ = 0;
              _DAT_000fc4e8 = 1;
              DAT_000fc500._4_4_ = 0;
              DAT_000fc4f8 = 0;
              DAT_000fc50c._4_4_ = &DAT_000fb4e8;
              DAT_000fc524._0_4_ = 0;
              DAT_000fc50c._0_4_ = 1;
              DAT_000fc51c = 0;
              DAT_000fc524._4_4_ = 0;
              uRam000fc508 = DAT_000fc4fc;
              DAT_000fc514 = DAT_000fc4f0;
              DAT_000fc518 = DAT_000fc4f4;
              DAT_000fc520 = DAT_000fc4fc;
              uRam000fc52c = DAT_000fc4fc;
              bw_debug(0,"creat-thread:%p");
              pthread_attr_init(&pStack_4c);
              pthread_attr_setdetachstate(&pStack_4c,1);
              iVar2 = pthread_create(&local_50,&pStack_4c,FUN_00033a14 + 1,(void *)0x0);
              bw_debug(0,"start-thread:0x%08x,%d",local_50,iVar2);
              pthread_attr_destroy(&pStack_4c);
              return 0;
            }
            uVar1 = audio_track_pcm_cfg(1);
            bw_debug(0,"audio_track_pcm_cfg result:[%d]",uVar1);
            uVar1 = audio_track_pcm_enable(1);
            bw_debug(0,"audio_track_pcm_enable true result:[%d]",uVar1);
            _DAT_000fc4e8 = CONCAT31(DAT_000fc4e8_1,1);
            DAT_000fc50c._0_4_ = CONCAT31(DAT_000fc50c._1_3_,1);
            DAT_000fa4e0 = "_download_cnt";
            return 0;
          }
        }
      }
      bw_debug(0,"failed: %d %d %d",uVar3,uVar4,DAT_000fa4e0);
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0xfffffffd;
    }
    return uVar1;
  }
  bw_debug(0,"audio_control_play ringtone:[%d]",param_1);
  if (param_1 == 0) {
    if (DAT_000fc4e8 != '\0') {
LAB_00033712:
      _DAT_000fc4e8 = _DAT_000fc4e8 & 0xffffff00;
      return 0;
    }
  }
  else if ((_DAT_000fc4e8 & 0xff) == 0) {
    DAT_000fc4fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_000fc4f0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_000fc4f4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    _DAT_000fc4e8 = 1;
    DAT_000fc500._0_4_ = 0;
    DAT_000fc4ec = &DAT_000fa4e8;
    DAT_000fc4f8 = 0;
    DAT_000fc500._4_4_ = 0;
    uRam000fc508 = DAT_000fc4fc;
    bw_debug(0,"creat-thread:%p",0x32f6d);
    pthread_attr_init(&pStack_4c);
    pthread_attr_setdetachstate(&pStack_4c,1);
    iVar2 = pthread_create(&local_50,&pStack_4c,FUN_00032f6c + 1,(void *)0x0);
    bw_debug(0,"start-thread:0x%08x,%d",local_50,iVar2);
    pthread_attr_destroy(&pStack_4c);
    if (iVar2 != 0) {
      bw_debug(0,"%s er,line %d,reason %d","audio_control_play",0x3ee,iVar2);
      return 0xffffffff;
    }
  }
  return 0;
}
