// 功能：实现 linkkey_config_init：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、memset、fopen、pthread_mutex_unlock、ap_is_log_enable，使用字符串 "/data/goc/linkkey.ini"，并访问全局量 DAT_00483404，根据条件分支处理。
// 名称：linkkey_config_init
// 地址：0x293250
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void linkkey_config_init(void)

{
  byte bVar1;
  FILE *__stream;
  byte *pbVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *__src;
  int local_43c;
  byte local_42c;
  byte local_42b [1023];
  int local_2c;

  local_2c = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00483404);
  memset(&DAT_0048341c,0,0x27d8);
  __stream = fopen("/data/goc/linkkey.ini","r");
  if (__stream == (FILE *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
      __android_log_print(6,&DAT_002fd634,0x2fe13c,"/data/goc/linkkey.ini");
    }
  }
  else {
    iVar9 = 0;
    while (pcVar3 = fgets((char *)&local_42c,0x400,__stream), pcVar3 != (char *)0x0) {
      pbVar2 = (byte *)strchr((char *)&local_42c,0x3d);
      if (pbVar2 != (byte *)0x0) {
        if (pbVar2 == &local_42c) {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
            __android_log_print(6,&DAT_002fd634,0x2fe14c,&local_42c);
          }
        }
        else {
          *pbVar2 = 0;
          uVar5 = (uint)local_42c;
          __src = &local_42c;
          if (uVar5 - 9 < 2 || (uVar5 == 0x20 || uVar5 == 0xd)) {
            do {
              __src = __src + 1;
              uVar5 = (uint)*__src;
            } while (uVar5 - 9 < 2 || (uVar5 == 0x20 || uVar5 == 0xd));
          }
          pbVar7 = pbVar2 + -1;
          if ((__src < pbVar7) &&
             (uVar5 = (uint)pbVar2[-1], uVar5 - 9 < 2 || (uVar5 == 0x20 || uVar5 == 0xd))) {
            do {
              pbVar8 = pbVar7 + -1;
              *pbVar7 = 0;
              if (pbVar8 == __src) break;
              uVar5 = (uint)*pbVar8;
              pbVar7 = pbVar8;
            } while (uVar5 - 9 < 2 || (uVar5 == 0x20 || uVar5 == 0xd));
          }
          pbVar7 = pbVar2 + 1;
          bVar1 = pbVar2[1];
          while (uVar5 = (uint)bVar1, uVar5 - 9 < 2 || (uVar5 == 0x20 || uVar5 == 0xd)) {
            pbVar7 = pbVar7 + 1;
            bVar1 = *pbVar7;
          }
          sVar4 = strlen((char *)pbVar7);
          pbVar2 = pbVar7 + (sVar4 - 1);
          if ((pbVar7 < pbVar2) &&
             (uVar5 = (uint)pbVar7[sVar4 - 1], uVar5 - 9 < 2 || (uVar5 == 0x20 || uVar5 == 0xd))) {
            do {
              pbVar8 = pbVar2 + -1;
              *pbVar2 = 0;
              if (pbVar8 == pbVar7) break;
              uVar5 = (uint)*pbVar8;
              pbVar2 = pbVar8;
            } while (uVar5 - 9 < 2 || (uVar5 == 0x20 || uVar5 == 0xd));
          }
          if ((*__src != 0) && (*pbVar7 != 0)) {
            if (99 < iVar9) {
LAB_00293460:
              iVar6 = ap_is_log_enable();
              if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
                __android_log_print(6,&DAT_002fd634,0x2fe15c,iVar9);
              }
              break;
            }
            local_43c = iVar9 * 8;
            iVar6 = iVar9 * 2;
            pcVar3 = &DAT_0048341c + iVar9 * 0x66;
            if ((&DAT_0048341c)[iVar9 * 0x66] != '\0') {
              iVar9 = iVar9 + 1;
              pcVar3 = &DAT_0048341c + iVar9 * 0x66;
              while( true ) {
                if (iVar9 == 100) goto LAB_00293460;
                if (*pcVar3 == '\0') break;
                iVar9 = iVar9 + 1;
                pcVar3 = pcVar3 + 0x66;
              }
              iVar6 = iVar9 << 1;
              local_43c = iVar9 << 3;
            }
            sVar4 = strlen((char *)&local_42c);
            if (0x31 < (int)sVar4) {
              sVar4 = 0x32;
            }
            memcpy(pcVar3,__src,sVar4);
            iVar6 = (local_43c - iVar6) * 0x11;
            (&DAT_00483404)[sVar4 + iVar6 + 0x18] = 0;
            sVar4 = strlen((char *)pbVar7);
            if (0x31 < (int)sVar4) {
              sVar4 = 0x32;
            }
            memcpy(&DAT_0048344f + iVar6,pbVar7,sVar4);
            (&DAT_00483404)[sVar4 + iVar6 + 0x4b] = 0;
          }
        }
      }
    }
    fclose(__stream);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
