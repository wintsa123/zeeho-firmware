// 功能：实现 write：设置、写入或发送数据；调用 SpMainAudio::write、audioPrint、exit、memcpy、plf_cache_clean，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 LAB_000252a2，根据条件分支处理。
// 名称：write
// 地址：0x25184
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::write(unsigned char*, unsigned int) */

uint __thiscall SpMainAudio::write(SpMainAudio *this,uchar *param_1,uint param_2)

{
  SpMainAudio SVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint __n;
  SpMainAudio *pSVar5;
  uint uVar6;
  size_t __n_00;
  uchar *puVar7;
  uint local_28 [3];

  uVar2 = *(uint *)(this + 4);
  if (uVar2 < param_2) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMainAudio.cpp","write",0x19e,
               "size <= outShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  puVar7 = *(uchar **)(this + 8);
  if ((param_1 < puVar7) || (puVar7 + uVar2 <= param_1)) {
    uVar6 = *(uint *)(this + 0xc);
    if (uVar2 < uVar6) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMainAudio.cpp","write",0x1b2,
                 "wPtr <= outShareBufSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    __n = param_2 + uVar6;
    if (uVar2 < __n) {
      __n_00 = uVar2 - uVar6;
      __n = __n - uVar2;
      memcpy(puVar7 + uVar6,param_1,__n_00);
      plf_cache_clean((void *)(*(int *)(this + 8) + uVar6),__n_00);
      memcpy(*(void **)(this + 8),param_1 + __n_00,__n);
      plf_cache_clean(*(void **)(this + 8),__n);
      SVar1 = this[0xc0];
    }
    else {
      memcpy(puVar7 + uVar6,param_1,param_2);
      plf_cache_clean((void *)(*(int *)(this + 8) + uVar6),param_2);
      if (*(uint *)(this + 4) <= __n) {
        __n = 0;
      }
      SVar1 = this[0xc0];
    }
    if (SVar1 != (SpMainAudio)0x0) {
      audioLog(*(char **)(this + 0xc4),(char *)param_1,param_2,-1);
    }
    AUDIF_Set_DumpPtr(*(uint *)(this + 0xbc),__n);
    *(uint *)(this + 0xc) = __n;
    *(uint *)(this + 0x14) = *(int *)(this + 0x14) - param_2;
  }
  else {
    updateShareBuffer(this,param_1,param_2);
  }
  if ((*(int *)(this + 0x88) == 0) ||
     (iVar3 = *(int *)(this + 0x18), *(int *)(this + 0x18) = iVar3 + -1, 0 < iVar3 + -1)) {
    return param_2;
  }
  local_28[0] = 0;
  AUDIF_CmdProcess(0x19,*(void **)(this + 0xbc),local_28);
  iVar4 = *(int *)(this + 0x7c);
  iVar3 = *(int *)(this + 0x80);
  *(uint *)(this + iVar4 * 4 + 0x1c) = local_28[0];
  if ((0x16 < iVar4) && (iVar3 < 0)) {
    iVar3 = getBsAvg(this);
    if (iVar3 < 0x480) {
      iVar3 = 0x480;
    }
    *(int *)(this + 0x80) = iVar3;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","write",0x1e1,
               "mBsAvg=%d\n",iVar3);
    iVar4 = *(int *)(this + 0x7c);
    iVar3 = *(int *)(this + 0x80);
  }
  *(int *)(this + 0x7c) = (iVar4 + 1) % 0x18;
  if (iVar3 < 1) goto LAB_000252a2;
  local_28[0] = getBsAvg(this);
  uVar2 = *(uint *)(this + 0x80);
  if (uVar2 - 0x300 < local_28[0]) {
    if (local_28[0] < uVar2 + 0x300) {
      if ((local_28[0] <= uVar2) || (*(int *)(this + 0x84) == 0)) goto LAB_000252a2;
LAB_00025402:
      local_28[1] = 0x3f800000;
      AUDIF_CmdProcess(0x27,(void *)0x1,local_28 + 1);
      audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMainAudio.cpp","write",0x209,
                 "speed normal of timescaler bs=%d mBsAvg=%d\n",local_28[0],
                 *(undefined4 *)(this + 0x80));
      *(undefined4 *)(this + 0x84) = 0;
      goto LAB_000252a2;
    }
    if (*(int *)(this + 0x84) == 2) goto LAB_000252a2;
  }
  else {
    if (*(int *)(this + 0x84) != 1) {
      pSVar5 = this + 0x18;
      local_28[1] = 0x3f7eb852;
      printf("level:");
      do {
        pSVar5 = pSVar5 + 4;
        printf("%5d ",*(undefined4 *)pSVar5);
      } while (this + 0x78 != pSVar5);
      putchar(10);
      AUDIF_CmdProcess(0x27,(void *)0x1,local_28 + 1);
      audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMainAudio.cpp","write",500,
                 "speed down of output bs=%d mBsAvg=%d\n",local_28[0],*(undefined4 *)(this + 0x80));
      *(undefined4 *)(this + 0x84) = 1;
      goto LAB_000252a2;
    }
    if (local_28[0] < uVar2 + 0x300) {
      if (local_28[0] <= uVar2) goto LAB_000252a2;
      goto LAB_00025402;
    }
  }
  pSVar5 = this + 0x18;
  local_28[1] = 0x3f80a3d7;
  printf("level:");
  do {
    pSVar5 = pSVar5 + 4;
    printf("%5d ",*(undefined4 *)pSVar5);
  } while (this + 0x78 != pSVar5);
  putchar(10);
  AUDIF_CmdProcess(0x27,(void *)0x1,local_28 + 1);
  audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMainAudio.cpp","write",0x202,
             "speed up of output bs=%d mBsAvg=%d\n",local_28[0],*(undefined4 *)(this + 0x80));
  *(undefined4 *)(this + 0x84) = 2;
LAB_000252a2:
  *(undefined4 *)(this + 0x18) = 0x1f;
  return param_2;
}
