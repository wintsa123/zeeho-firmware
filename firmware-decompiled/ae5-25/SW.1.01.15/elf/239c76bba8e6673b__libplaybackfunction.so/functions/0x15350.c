// 功能：实现 thumbnail：处理相关业务逻辑；调用 playback::FFmpegMetaData::thumbnail、openThumbnailDecoderContext、LogPrint、decodeThumbnail、width，使用字符串 "<2>[ playback ][%s %s %s %d] WRN:"，并访问全局量 LAB_00013a00，根据条件分支处理。
// 名称：thumbnail
// 地址：0x15350
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::thumbnail(playback::SPMetaData::Thumbnail*, int, int) */

int __thiscall
playback::FFmpegMetaData::thumbnail(FFmpegMetaData *this,Thumbnail *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  void *__src;
  size_t __n;
  uint uVar7;
  uint uVar8;
  ShareMemory *pSVar9;
  int iVar10;
  FFmpegMetaData *pFVar11;
  int iVar12;

  iVar4 = openThumbnailDecoderContext(this);
  if (iVar4 < 0) {
    LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","thumbnail",0x2ef,
             "open thumbnail decoder failed\n");
  }
  else {
    if (this[0x38] != (FFmpegMetaData)0x0) {
LAB_00013a00:
      if (*(int *)(param_1 + 0x28) == 0) {
        iVar4 = decodeThumbnail(this,(AVPacket *)(this + 0x40),*(AVFrame **)(this + 0x14));
        if (iVar4 == 0) {
          uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)param_1 = 0;
          *(undefined4 *)(param_1 + 4) = uVar3;
          *(undefined4 *)(param_1 + 8) = uVar1;
          *(undefined4 *)(param_1 + 0xc) = uVar2;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = uVar3;
          *(undefined4 *)(param_1 + 0x18) = uVar1;
          *(undefined4 *)(param_1 + 0x1c) = uVar2;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined4 *)(param_1 + 0x20) = uVar3;
          *(undefined4 *)(param_1 + 0x24) = uVar1;
          *(undefined4 *)(param_1 + 0x28) = uVar2;
          iVar4 = *(int *)(this + 0x14);
          if (iVar4 == 0) {
            LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x103,
                     "mframe is null\n");
            iVar4 = -1;
          }
          else if (*(int *)(iVar4 + 0x48) * *(int *)(iVar4 + 0x44) < 1) {
            LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x108,
                     "invliad width(%d) and height(%d)\n",*(int *)(iVar4 + 0x44),
                     *(int *)(iVar4 + 0x48));
            iVar4 = -1;
          }
          else {
            if (*(int *)(this + 0xc) != 0) {
              sws_freeContext();
              *(undefined4 *)(this + 0xc) = 0;
            }
            pSVar9 = *(ShareMemory **)(this + 0x30);
            if (pSVar9 != (ShareMemory *)0x0) {
              XOSAL::ShareMemory::~ShareMemory(pSVar9);
              operator_delete(pSVar9,0x34);
              *(undefined4 *)(this + 0x30) = 0;
            }
            iVar4 = param_2;
            if (param_2 < 1) {
              iVar4 = param_3;
            }
            if (iVar4 < 1) {
              param_2 = *(int *)(*(int *)(this + 0x14) + 0x44);
              param_3 = *(int *)(*(int *)(this + 0x14) + 0x48);
            }
            else if (param_2 < 1) {
              param_2 = __aeabi_idiv(*(int *)(*(int *)(this + 0x14) + 0x44) * param_3,
                                     *(undefined4 *)(*(int *)(this + 0x14) + 0x48));
            }
            else if (param_3 < 1) {
              param_3 = __aeabi_idiv(*(int *)(*(int *)(this + 0x14) + 0x48) * param_2,
                                     *(undefined4 *)(*(int *)(this + 0x14) + 0x44));
            }
            uVar7 = param_2 + 0xfU & 0xfffffff0;
            uVar8 = param_3 + 0xfU & 0xfffffff0;
            LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","scale",0x125,
                     "%d/%d\n",param_2,param_3);
            LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","scale",0x128,
                     "%d/%d\n",uVar7,uVar8);
            iVar4 = av_image_get_buffer_size(2,uVar7,uVar8,1);
            pSVar9 = operator_new(0x34);
            XOSAL::ShareMemory::ShareMemory(pSVar9,iVar4,false);
            *(ShareMemory **)(this + 0x30) = pSVar9;
            uVar3 = XOSAL::ShareMemory::data();
            iVar4 = av_image_fill_arrays(param_1,param_1 + 0x10,uVar3,2,uVar7,uVar8,1);
            if (iVar4 < 0) {
              LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x12e,
                       "av_image_fill_arrays fail\n");
              pSVar9 = *(ShareMemory **)(this + 0x30);
              if (pSVar9 != (ShareMemory *)0x0) {
                XOSAL::ShareMemory::~ShareMemory(pSVar9);
                operator_delete(pSVar9,0x34);
              }
              iVar4 = -1;
              *(undefined4 *)(this + 0x30) = 0;
            }
            else {
              iVar4 = *(int *)(this + 0x14);
              iVar4 = sws_getContext(*(undefined4 *)(iVar4 + 0x44),*(undefined4 *)(iVar4 + 0x48),
                                     *(undefined4 *)(iVar4 + 0x50),uVar7,uVar8,2,1,0,0,0);
              *(int *)(this + 0xc) = iVar4;
              if (iVar4 == 0) {
                LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x13c,
                         "Impossible to create scale context for the conversion\n");
                iVar4 = -1;
              }
              else {
                iVar10 = *(int *)(this + 0x14);
                uVar3 = *(undefined4 *)(iVar10 + 0x48);
                *(uint *)(param_1 + 0x20) = uVar7;
                *(uint *)(param_1 + 0x24) = uVar8;
                *(undefined4 *)(param_1 + 0x28) = 0;
                uVar3 = sws_scale(iVar4,iVar10,iVar10 + 0x20,0,uVar3,param_1,param_1 + 0x10);
                LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","scale",0x146,
                         "ret = %d\n",uVar3);
                iVar4 = 0;
              }
            }
          }
          return iVar4;
        }
      }
      else {
        if (*(int *)(param_1 + 0x28) == 1) {
          pSVar9 = *(ShareMemory **)(this + 0x30);
          if (pSVar9 != (ShareMemory *)0x0) {
            XOSAL::ShareMemory::~ShareMemory(pSVar9);
            operator_delete(pSVar9,0x34);
            *(undefined4 *)(this + 0x30) = 0;
          }
          pSVar9 = operator_new(0x34);
          XOSAL::ShareMemory::ShareMemory(pSVar9,*(int *)(this + 0x5c),false);
          *(ShareMemory **)(this + 0x30) = pSVar9;
          pvVar5 = (void *)XOSAL::ShareMemory::data();
          __n = *(size_t *)(this + 0x5c);
          __src = *(void **)(this + 0x58);
          *(void **)param_1 = pvVar5;
          memcpy(pvVar5,__src,__n);
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x5c);
          return 0;
        }
        iVar4 = 0;
      }
      return iVar4;
    }
    pvVar5 = *(void **)(this + 0x14);
    if (pvVar5 == (void *)0x0) {
      pvVar5 = (void *)av_frame_alloc();
      *(void **)(this + 0x14) = pvVar5;
      if (pvVar5 == (void *)0x0) {
        LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","thumbnail",0x2fa,
                 "alloc frame failed\n");
        return -1;
      }
    }
    memset(pvVar5,0,0x1e0);
    iVar10 = 0;
    pFVar11 = this + 0x40;
    if (*(int *)(this + 0x20) == 2) {
      iVar12 = *(int *)(this + 0x2c);
    }
    else {
      iVar12 = 0;
    }
    do {
      iVar10 = iVar10 + 1;
      av_init_packet(pFVar11);
      iVar6 = av_read_frame(*(undefined4 *)(this + 8),pFVar11);
      this[0x38] = (FFmpegMetaData)0x1;
      if (iVar6 == -0x20464f45) {
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","thumbnail",0x314,
                 "read eof\n");
        return -1;
      }
      if (iVar6 < 0) {
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","thumbnail",0x319,
                 "av read frame failed(%d)\n",iVar6);
        return -1;
      }
      if (((*(int *)(this + 0x60) == iVar4) && (iVar12 < *(int *)(this + 0x5c))) &&
         (*(int *)(this + 100) << 0x1f < 0)) {
        LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","thumbnail",799,
                 "got video frame, counter=%d pkt.size=%d\n",iVar10,*(int *)(this + 0x5c));
        goto LAB_00013a00;
      }
      av_free_packet(pFVar11);
      this[0x38] = (FFmpegMetaData)0x0;
    } while (iVar10 != 3000);
    LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","thumbnail",0x32e,
             "got thumbnail timeout\n");
  }
  return -1;
}
