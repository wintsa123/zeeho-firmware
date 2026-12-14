// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000386cc、pthread_mutex_lock、FUN_0003a7c0、FUN_00037954、FUN_0003796c，使用字符串 "src/ServiceTrack.cpp"，并访问全局量 DAT_0003cb10，根据条件分支处理。
// 名称：FUN_000342e4
// 地址：0x342e4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4
FUN_000342e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  AudioStreamResampler *pAVar13;
  void *pvVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 auStack_40 [28];

  FUN_000386cc(auStack_40,"src/ServiceTrack.cpp",&DAT_0003cb10,0xca,10,0);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (*(int *)(param_1 + 0xf4) == 0) {
    uVar5 = param_3;
    uVar6 = param_4;
    uVar15 = param_5;
    iVar17 = param_6;
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0xd6,
                 "samplerate=%d fmt=%d chl=%d latencyMs=%d\n",param_3,param_4,param_5,param_6);
    if (*(int *)(param_1 + 0x108) == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0xda,
                   "NULL == mVolume\n",uVar5,uVar6,uVar15,iVar17);
LAB_00034650:
      uVar5 = 0xfffff450;
    }
    else {
      *(undefined4 *)(param_1 + 0xd0) = param_3;
      *(undefined4 *)(param_1 + 0xd4) = param_4;
      *(undefined4 *)(param_1 + 0xd8) = param_5;
      iVar1 = FUN_00037954(param_4);
      iVar2 = FUN_0003796c(*(undefined4 *)(param_1 + 0xd8));
      uVar3 = iVar2 * iVar1;
      uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
      if ((int)uVar3 < 0) {
        uVar4 = uVar3 + 7;
      }
      iVar2 = (int)uVar4 >> 3;
      *(int *)(param_1 + 0xdc) = iVar2;
      iVar1 = *(int *)(param_1 + 0xd0) / 0x7d;
      *(int *)(param_1 + 0x130) = iVar1;
      *(int *)(param_1 + 0x134) = iVar1 * iVar2;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0xe5,
                   "mFrameSize=%d, mPerLoopFrames=%d, mPerLoopBytes=%d.\n",iVar2,iVar1,iVar1 * iVar2
                   ,iVar17);
      uVar5 = *(undefined4 *)(param_1 + 0xd8);
      puVar16 = (undefined1 *)(param_1 + 0x90);
      uVar18 = *(undefined4 *)(param_1 + 0xe8);
      uVar15 = *(undefined4 *)(param_1 + 0xe4);
      uVar20 = *(undefined4 *)(param_1 + 0xd4);
      uVar19 = *(undefined4 *)(param_1 + 0xe0);
      uVar6 = *(undefined4 *)(param_1 + 0xd0);
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0xe6,
                   "[alternative][%s]sampleRate=%d/%d, format=%d/%d, channel=%d/%d\n",puVar16,uVar6,
                   uVar19,uVar20,uVar15,uVar5,uVar18);
      iVar17 = *(int *)(param_1 + 0xe4);
      if ((*(int *)(param_1 + 0xd4) == iVar17) &&
         (*(int *)(param_1 + 0xd8) == *(int *)(param_1 + 0xe8))) {
        iVar1 = *(int *)(param_1 + 0xd0);
        if (iVar1 != *(int *)(param_1 + 0xe0)) goto LAB_00034440;
LAB_000344e0:
        iVar17 = FUN_0002081c(iVar17,*(undefined4 *)(param_1 + 0xf0));
        if (iVar17 == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,
                       0x101,"Mixer dont support this format\n",puVar16,uVar6,uVar19,uVar20,uVar15,
                       uVar5,uVar18);
          goto LAB_00034650;
        }
        pvVar14 = operator_new(0x14);
        FUN_00020344(pvVar14,*(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xec),
                     *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0x13c),
                     *(undefined4 *)(param_1 + 0x138));
        *(void **)(param_1 + 0x140) = pvVar14;
        iVar1 = param_6 * *(int *)(param_1 + 0xd0);
        iVar17 = (*(int *)(param_1 + 0xdc) * iVar1) / 1000;
        *(int *)(param_1 + 0x100) = iVar17;
        iVar1 = (*(int *)(param_1 + 0xdc) * (*(int *)(param_1 + 0xd0) * 100 + iVar1)) / 1000;
        iVar2 = iVar1;
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,
                     0x10e,"latencyMs=%d latencyBytes=%d, shareMemorySize=%d\n",param_6,iVar17,iVar1
                    );
        iVar1 = FUN_00034284(param_1,iVar1);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0xf4) = 1;
          uVar5 = 0;
          goto LAB_0003458e;
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,
                     0x111,"init share memory failed\n",param_6,iVar17,iVar2);
      }
      else {
        iVar1 = *(int *)(param_1 + 0xd0);
LAB_00034440:
        uVar7 = FUN_00013e4c(iVar1);
        uVar8 = FUN_00013da8(*(undefined4 *)(param_1 + 0xd4));
        uVar9 = FUN_00013e04(*(undefined4 *)(param_1 + 0xd8));
        uVar10 = FUN_00013e4c(*(undefined4 *)(param_1 + 0xe0));
        uVar11 = FUN_00013da8(*(undefined4 *)(param_1 + 0xe4));
        uVar12 = FUN_00013e04(*(undefined4 *)(param_1 + 0xe8));
        pAVar13 = operator_new(4);
        audio_converter::AudioStreamResampler::AudioStreamResampler
                  (pAVar13,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12);
        *(AudioStreamResampler **)(param_1 + 0x148) = pAVar13;
        pvVar14 = operator_new(0x30);
        puVar16 = &LAB_0003a90c_1;
        FUN_00037904(pvVar14,*(int *)(param_1 + 0x13c) << 2,"resampler output buffer",0,
                     FUN_0003a8bc + 1,FUN_0003a904 + 1,&LAB_0003a90c_1);
        *(void **)(param_1 + 0x144) = pvVar14;
        iVar17 = FUN_00036f78(pvVar14);
        if (iVar17 == 0) {
          iVar17 = *(int *)(param_1 + 0xe4);
          goto LAB_000344e0;
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,
                     0xfa,"alloc resampler buffer failed\n");
      }
      uVar5 = 0xfffff833;
    }
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0xd1,
                 "bad called sequence\n");
    uVar5 = 0xffffd8f1;
  }
  pAVar13 = *(AudioStreamResampler **)(param_1 + 0x148);
  if (pAVar13 != (AudioStreamResampler *)0x0) {
    audio_converter::AudioStreamResampler::~AudioStreamResampler(pAVar13);
    operator_delete(pAVar13,4);
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  pvVar14 = *(void **)(param_1 + 0x144);
  if (pvVar14 != (void *)0x0) {
    FUN_00036f18(pvVar14);
    operator_delete(pvVar14,0x30);
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  pvVar14 = *(void **)(param_1 + 0x140);
  if (pvVar14 != (void *)0x0) {
    FUN_00020358(pvVar14);
    operator_delete(pvVar14,0x14);
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
LAB_0003458e:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  FUN_000386ec(auStack_40);
  return uVar5;
}
