/* Ghidra decompilation; not original vendor source. */
/* Program: as_track | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000108b4 */

void _DT_INIT(void)

{
  FUN_0001172c();
  return;
}



/* FUNCTION abort @ 000108d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION srand @ 000108e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  srand(__seed);
  return;
}



/* FUNCTION AudioGetSysTimeMs @ 000108ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioGetSysTimeMs(void)

{
  AudioGetSysTimeMs();
  return;
}



/* FUNCTION __libc_start_main @ 000108f8 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION __isoc99_sscanf @ 00010910 */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION fclose @ 0001091c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION fopen @ 00010928 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION strrchr @ 00010934 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION free @ 00010940 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION fseek @ 0001094c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}



/* FUNCTION audioPrint @ 00010958 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audioPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,
               ...)

{
  audioPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* FUNCTION feof @ 00010964 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = feof(__stream);
  return iVar1;
}



/* FUNCTION strtol @ 00010970 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION createAudioTrack @ 0001097c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioCreator::createAudioTrack(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  createAudioTrack(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* FUNCTION time @ 00010988 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION malloc @ 00010994 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION AudioLogInit @ 000109a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioLogInit(char *param_1)

{
  AudioLogInit(param_1);
  return;
}



/* FUNCTION __aeabi_idiv @ 000109ac */

void __aeabi_idiv(void)

{
  __aeabi_idiv();
  return;
}



/* FUNCTION rand @ 000109b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = rand();
  return iVar1;
}



/* FUNCTION fread @ 000109c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}



/* FUNCTION strncmp @ 000109d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION strcmp @ 000109dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION exit @ 000109e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION FUN_000109f4 @ 000109f4 */

undefined4 FUN_000109f4(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  FILE *__stream;
  size_t sVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  void *__ptr;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  undefined8 *puVar13;
  bool bVar14;
  undefined4 *puVar16;
  undefined4 *puVar15;
  undefined8 *puVar17;
  int iVar18;
  char *pcVar19;
  void *pvVar20;
  size_t __n;
  longlong lVar21;
  undefined8 in_stack_ffffff18;
  undefined4 uVar24;
  undefined8 uVar22;
  longlong lVar23;
  char *local_d4;
  uint local_cc;
  size_t local_c8;
  size_t local_c0;
  int local_b8;
  uint local_88;
  int local_7c;
  int local_6c;
  uint uStack_68;
  uint local_64;
  undefined8 local_60;
  undefined8 local_54;
  int local_4c;
  undefined4 uStack_48;
  int local_44;
  uint local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  local_54 = 0;
  uStack_48 = 0;
  local_44 = 0;
  local_6c = 0;
  uStack_68 = 0;
  local_40 = 0;
  local_64 = 0;
  AudioLogInit("/media/sda1/TrackTest.log");
  if (param_1 < 2) {
    bVar1 = false;
    local_d4 = "/media/sda1/ryss2.wav";
    local_7c = -1;
  }
  else {
    local_d4 = (char *)param_2[1];
    if (param_1 == 2) {
      bVar1 = false;
      local_7c = -1;
    }
    else {
      bVar1 = false;
      local_7c = -1;
      puVar15 = param_2;
      do {
        while( true ) {
          puVar16 = puVar15 + 1;
          pcVar19 = (char *)*puVar15;
          iVar4 = strcmp(pcVar19,"dunk");
          puVar15 = puVar16;
          if (iVar4 != 0) break;
          bVar1 = true;
          audioPrint("<1>[%s %s %s %d] INF: ","","Track.cpp","main",0x70,"enable dunk test\n");
          if (puVar16 == param_2 + param_1) goto LAB_00010ace;
        }
        iVar4 = strncmp(pcVar19,"vol=",4);
        uVar24 = (undefined4)((ulonglong)in_stack_ffffff18 >> 0x20);
        if (iVar4 == 0) {
          local_7c = strtol(pcVar19 + 4,(char **)0x0,10);
          in_stack_ffffff18 = CONCAT44(uVar24,local_7c);
          audioPrint("<1>[%s %s %s %d] INF: ","","Track.cpp","main",0x75,"volume=%d\n",local_7c);
        }
      } while (puVar16 != param_2 + param_1);
    }
  }
LAB_00010ace:
  local_88 = 0;
  bVar2 = false;
  local_c8 = 0;
  local_c0 = 0;
  local_cc = 1;
  do {
    uVar24 = (undefined4)((ulonglong)in_stack_ffffff18 >> 0x20);
    uVar5 = time((time_t *)0x0);
    srand(uVar5);
    __stream = fopen(local_d4,"rb");
    if (__stream == (FILE *)0x0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x81,"Unable to open file \'%s\'\n",
                 local_d4);
      return 1;
    }
    sVar6 = fread(&local_4c,0xc,1,__stream);
    if (sVar6 == 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x87,"read wave header failed\n");
      fclose(__stream);
      return 1;
    }
    if ((local_4c == 0x46464952) && (local_44 == 0x45564157)) {
      while( true ) {
        while( true ) {
          sVar6 = fread(&local_54,8,1,__stream);
          if (sVar6 == 0) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0xdb,
                       "read chunk header failed\n");
            fclose(__stream);
            return 1;
          }
          if ((int)local_54 != 0x20746d66) break;
          sVar6 = fread(&local_40,0x10,1,__stream);
          if (sVar6 == 0) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0xe5,"read chunk fmt failed\n"
                      );
            fclose(__stream);
            return 1;
          }
          if ((0x10 < local_54._4_4_) &&
             (iVar4 = fseek(__stream,local_54._4_4_ - 0x10,1), iVar4 < 0)) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0xee,"seekfailed\n");
            fclose(__stream);
            return 1;
          }
        }
        if ((int)local_54 == 0x61746164) break;
        iVar4 = fseek(__stream,local_54._4_4_,1);
        if (iVar4 < 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0xfe,"seekfailed\n");
          fclose(__stream);
          return 1;
        }
      }
      uVar5 = local_40 & 0xffff;
      if (uVar5 == 1) {
        if (0x20 < uStack_34._2_2_) {
LAB_0001122c:
          audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x152,
                     "Error: \'%s\' is a riff/wave file but audio format(%d) is ADPCM(%d) \n",
                     local_d4,1,(uint)uStack_34._2_2_);
          goto LAB_00011256;
        }
      }
      else if (uVar5 != 3) {
        if (uVar5 < 0x41) {
          switch(uVar5) {
          case 1:
            goto LAB_0001122c;
          case 2:
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x155,
                       "Error: \'%s\' is a riff/wave file but audio format(%d) is Microsoft ADPCM \n"
                       ,local_d4,2);
            break;
          default:
            goto switchD_000112c2_caseD_3;
          case 6:
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x158,
                       "Error: \'%s\' is a riff/wave file but audio format(%d) is ITU G.711 a-law \n"
                       ,local_d4,6);
            break;
          case 7:
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x15b,&DAT_00011a68,local_d4,7
                      );
            break;
          case 0x11:
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x15e,
                       "Error: \'%s\' is a riff/wave file but audio format(%d) is IMA ADPCM \n",
                       local_d4,0x11);
            break;
          case 0x14:
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x161,
                       "Error: \'%s\' is a riff/wave file but audio format(%d) is ITU G.723 ADPCM (Yamaha) \n"
                       ,local_d4,0x14);
            break;
          case 0x31:
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x164,
                       "Error: \'%s\' is a riff/wave file but audio format(%d) is GSM 6.10 \n",
                       local_d4,0x31);
            break;
          case 0x40:
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x167,
                       "Error: \'%s\' is a riff/wave file but audio format(%d) is ITU G.721 ADPCM \n"
                       ,local_d4,0x40);
          }
        }
        else {
          if (uVar5 == 0x50) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x16a,
                       "Error: \'%s\' is a riff/wave file but audio format(%d) is MPEG \n",local_d4,
                       0x50);
            goto LAB_00011256;
          }
switchD_000112c2_caseD_3:
          audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x170,
                     "Error: \'%s\' is a riff/wave file but audio format(%d) is Unknown \n",local_d4
                     ,uVar5);
        }
LAB_00011256:
        fclose(__stream);
        return 0;
      }
      uVar11 = local_40 >> 0x10;
      if (uVar11 == 6) {
        iVar18 = 0xb;
        local_88 = local_88 | 0x20000007;
      }
      else if (uVar11 == 8) {
        iVar18 = 0x16;
        local_88 = 0x2000000f;
      }
      else if (uVar11 == 1) {
        uVar11 = 1;
        iVar18 = 0;
      }
      else {
        uVar11 = 2;
        iVar18 = 1;
      }
      if (uStack_34._2_2_ == 0x20) {
        if (uVar5 == 3) {
          iVar4 = 4;
          local_cc = 3;
        }
        else {
          iVar4 = 4;
          if (uVar5 == 1) {
            local_cc = 2;
          }
        }
      }
      else if (uStack_34._2_2_ == 0x40) {
        iVar4 = 8;
        if ((local_40 & 0xfffd) == 1) {
          local_cc = 4;
        }
      }
      else {
        if (uStack_34._2_2_ != 8) {
          iVar4 = 2;
        }
        else {
          iVar4 = 1;
        }
        local_cc = (uint)(uStack_34._2_2_ != 8);
      }
      iVar4 = iVar4 * uVar11;
      local_c8 = local_54._4_4_;
      bVar2 = true;
      iVar10 = iStack_3c;
    }
    else {
      uVar22 = CONCAT44(uVar24,local_d4);
      audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x8e,
                 "Error: \'%s\' is not a riff/wave file play it as Raw pcm\n",local_d4);
      iVar4 = fseek(__stream,0,0);
      if (iVar4 < 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x91,"seekfailed\n",uVar22);
        fclose(__stream);
        return 1;
      }
      pcVar19 = strrchr(local_d4,0x2f);
      __isoc99_sscanf(pcVar19,"/%d_%d_%d",&local_6c,&uStack_68,&local_64);
      if (uStack_68 < 4) {
        iVar18 = *(int *)(&DAT_00011dac + uStack_68 * 4);
        iVar4 = *(int *)(&DAT_00011dbc + uStack_68 * 4);
      }
      else {
        iVar4 = 2;
        iVar18 = 1;
      }
      local_cc = local_64;
      iVar10 = local_6c;
      switch(local_64) {
      case 0:
        break;
      default:
        iVar4 = iVar4 << 1;
        local_cc = 1;
        break;
      case 2:
        iVar4 = iVar4 << 2;
        break;
      case 3:
        iVar4 = iVar4 * 3;
        local_cc = 10;
        break;
      case 4:
        iVar4 = iVar4 << 2;
        local_cc = 3;
        break;
      case 5:
        iVar4 = iVar4 << 3;
        local_cc = 4;
      }
    }
    iVar7 = AudioGetSysTimeMs();
    iVar8 = AudioGetSysTimeMs();
    piVar9 = (int *)AudioCreator::createAudioTrack(local_88,iVar10,local_cc,iVar18,0x28);
    lVar21 = AudioGetSysTimeMs();
    lVar23 = lVar21 - iVar8;
    audioPrint("<1>[%s %s %s %d] INF: ","","Track.cpp","main",0x180,"create time=%dms\n",
               (int)lVar21 - iVar8);
    if (piVar9 == (int *)0x0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x184,"Create ClientTrack Failed\n",
                 lVar23);
      iVar4 = AudioGetSysTimeMs();
      in_stack_ffffff18 = CONCAT44(iVar4 - iVar7,iVar4);
      audioPrint("<1>[%s %s %s %d] INF: ","","Track.cpp","main",0x218,
                 ">>>>>>>>>>>>>>>>>>>>>>>>> emuAudioTest: Stop playback @ %d, duration = %d sec\n");
      fclose(__stream);
    }
    else {
      iVar18 = (**(code **)(*piVar9 + 0x44))(piVar9);
      if (iVar18 == 0) {
        if (local_c0 == 0) {
          local_c0 = (**(code **)(*piVar9 + 0x18))(piVar9);
        }
        __ptr = malloc(local_c0);
        if (__ptr == (void *)0x0) {
          audioPrint("<4>[%s %s %s %d] BUG: ","","Track.cpp","main",0x191,"NULL != buf\n");
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        if (-1 < local_7c) {
          pcVar12 = *(code **)(*piVar9 + 0x10);
          if (pcVar12 == AudioTrack::setVolume + 1) {
            (**(code **)(*piVar9 + 0x40))(piVar9,local_7c,8);
          }
          else {
            (*pcVar12)(piVar9,local_7c);
          }
        }
        (**(code **)(*piVar9 + 0x4c))(piVar9,8);
        bVar3 = false;
        iVar18 = feof(__stream);
        local_b8 = 0;
        sVar6 = local_c0;
        while (iVar18 == 0) {
          bVar14 = bVar2;
          if ((int)sVar6 <= (int)local_c8) {
            bVar14 = false;
          }
          __n = local_c8;
          if (!bVar14) {
            __n = sVar6;
          }
          sVar6 = fread(__ptr,1,__n,__stream);
          iVar18 = __aeabi_idiv(sVar6 + iVar4 + -1,iVar4);
          puVar17 = (undefined8 *)(iVar4 * iVar18);
          if (bVar1) {
            if (local_b8 == 0) {
              iVar18 = rand();
              if (iVar18 % 600 == 1) {
                (**(code **)(*piVar9 + 0x50))(piVar9,0x32,200);
                local_60 = 0;
                (**(code **)(*piVar9 + 0x24))(piVar9,&local_60,0);
                audioPrint("<1>[%s %s %s %d] INF: ","","Track.cpp","main",0x1ca,"outsamples=%lld\n",
                           local_60);
                local_b8 = 1;
              }
            }
            else {
              iVar18 = rand();
              if (iVar18 % 600 == 1) {
                local_b8 = 0;
                (**(code **)(*piVar9 + 0x54))(piVar9,200);
              }
              else {
                local_b8 = local_b8 + 1;
              }
            }
          }
          pvVar20 = __ptr;
          do {
            pcVar12 = *(code **)(*piVar9 + 0x30);
            if (pcVar12 == AudioTrack::write + 1) {
              local_60 = CONCAT44(local_60._4_4_,puVar17);
              pcVar12 = *(code **)(*piVar9 + 0x60);
              puVar13 = &local_60;
            }
            else {
              puVar13 = puVar17;
            }
            iVar18 = (*pcVar12)(piVar9,pvVar20,puVar13,1);
            if ((iVar18 < (int)puVar17) &&
               (iVar10 = (**(code **)(*piVar9 + 0x20))(piVar9), iVar10 <= (int)__n)) {
              if (bVar3) {
                audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",500,
                           "===========================availSize:%d \n",iVar10);
              }
              else {
                bVar3 = true;
                iVar10 = (**(code **)(*piVar9 + 4))(piVar9);
                if (iVar10 != 0) {
                  bVar3 = true;
                  audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x1eb,
                             "start for ClientTrack Failed\n");
                }
              }
            }
            if (iVar18 < 0) goto LAB_00010f22;
            puVar17 = (undefined8 *)((int)puVar17 - iVar18);
            pvVar20 = (void *)((int)pvVar20 + iVar18);
          } while (puVar17 != (undefined8 *)0x0);
          if ((bVar2) && (local_c8 = local_c8 - sVar6, local_c8 == 0)) break;
          iVar18 = feof(__stream);
          sVar6 = __n;
        }
        iVar4 = (**(code **)(*piVar9 + 8))(piVar9);
        if (iVar4 != 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x20e,
                     "stop for ClientTrack Failed\n");
        }
LAB_00010f22:
        iVar4 = AudioGetSysTimeMs();
        in_stack_ffffff18 = CONCAT44(iVar4 - iVar7,iVar4);
        audioPrint("<1>[%s %s %s %d] INF: ","","Track.cpp","main",0x218,
                   ">>>>>>>>>>>>>>>>>>>>>>>>> emuAudioTest: Stop playback @ %d, duration = %d sec\n"
                  );
        free(__ptr);
        fclose(__stream);
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","Track.cpp","main",0x188,
                   "initCheck for ClientTrack Failed\n");
        iVar4 = AudioGetSysTimeMs();
        in_stack_ffffff18 = CONCAT44(iVar4 - iVar7,iVar4);
        audioPrint("<1>[%s %s %s %d] INF: ","","Track.cpp","main",0x218,
                   ">>>>>>>>>>>>>>>>>>>>>>>>> emuAudioTest: Stop playback @ %d, duration = %d sec\n"
                  );
        fclose(__stream);
      }
      (**(code **)(*piVar9 + 0x3c))(piVar9);
    }
  } while( true );
}



/* FUNCTION entry @ 000116fc */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x109f5,in_stack_00000000,&uStack00000004,0x117d9,&DAT_00011819,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_0001172c @ 0001172c */

/* WARNING: Removing unreachable block (ram,0x00011740) */

void FUN_0001172c(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011750 @ 00011750 */

/* WARNING: Removing unreachable block (ram,0x00011764) */
/* WARNING: Removing unreachable block (ram,0x0001176e) */

void FUN_00011750(void)

{
  return;
}



/* FUNCTION FUN_00011774 @ 00011774 */

/* WARNING: Removing unreachable block (ram,0x00011790) */
/* WARNING: Removing unreachable block (ram,0x0001179a) */

void FUN_00011774(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000117a0 */

void _FINI_0(void)

{
  if (DAT_00022078 == '\0') {
    FUN_00011750();
    DAT_00022078 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000117b8 */

/* WARNING: Removing unreachable block (ram,0x00011790) */
/* WARNING: Removing unreachable block (ram,0x0001179a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION setVolume @ 000117bc */

/* AudioTrack::setVolume(int) */

void __thiscall AudioTrack::setVolume(AudioTrack *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000117c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x40))(this,param_1,8);
  return;
}



/* FUNCTION write @ 000117c4 */

/* AudioTrack::write(unsigned char*, int, bool) */

void AudioTrack::write(uchar *param_1,int param_2,bool param_3)

{
  uint local_14 [2];
  
  local_14[0] = (uint)param_3;
  (**(code **)(*(int *)param_1 + 0x60))(param_1,param_2,local_14);
  return;
}



/* FUNCTION FUN_000117d8 @ 000117d8 */

void FUN_000117d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ec4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 0001181c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION audioPrint @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audioPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,
               ...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fseek @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION createAudioTrack @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioCreator::createAudioTrack(int param_1,int param_2,int param_3,int param_4,int param_5)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_idiv @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_idiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION AudioGetSysTimeMs @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioGetSysTimeMs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION srand @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION AudioLogInit @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioLogInit(char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION feof @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rand @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


