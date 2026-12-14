// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41012938、malloc、FUN_41005dac、free、_dl_signal_error，使用字符串 "cannot create RUNPATH/RPATH copy"，并访问全局量 LAB_41006040，根据条件分支处理。
// 名称：FUN_41005f70
// 地址：0x41005f70
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_41005f70(undefined4 *param_1,undefined4 *param_2,char *param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  size_t __size;
  int *__ptr;
  int iVar3;
  char cVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  bool bVar8;

  pcVar7 = *(char **)(param_4 + 4);
  if ((_DAT_41028a5c != (char *)0x0) && (__libc_enable_secure == 0)) {
    cVar1 = *pcVar7;
    cVar4 = *_DAT_41028a5c;
    pcVar2 = _DAT_41028a5c;
    do {
      cVar6 = cVar1;
      if (cVar1 == cVar4) {
        pcVar5 = pcVar7;
        do {
          if (cVar6 == '\0') goto LAB_41006040;
          pcVar2 = pcVar2 + 1;
          cVar4 = *pcVar2;
          pcVar5 = pcVar5 + 1;
          cVar6 = *pcVar5;
        } while (cVar4 == cVar6);
      }
      if (cVar6 == '\0') {
LAB_41006040:
        if (cVar4 == ':' || cVar4 == '\0') goto LAB_41005f92;
      }
      pcVar5 = pcVar2;
      do {
        pcVar2 = pcVar5 + 1;
        cVar4 = *pcVar5;
        if (cVar4 == '\0') goto LAB_41005f8e;
        pcVar5 = pcVar2;
      } while (cVar4 != ':');
      cVar4 = *pcVar2;
    } while (cVar4 != '\0');
  }
LAB_41005f8e:
  if (*param_3 != '\0') {
    pcVar2 = (char *)FUN_41012938();
    if (pcVar2 == (char *)0x0) {
      pcVar7 = "cannot create RUNPATH/RPATH copy";
    }
    else {
      cVar4 = *pcVar2;
      if (cVar4 == '\0') {
        __size = 8;
      }
      else {
        iVar3 = 0;
        pcVar5 = pcVar2;
        do {
          bVar8 = cVar4 == ':';
          pcVar5 = pcVar5 + 1;
          cVar4 = *pcVar5;
          if (bVar8) {
            iVar3 = iVar3 + 1;
          }
        } while (cVar4 != '\0');
        __size = (iVar3 + 2) * 4;
      }
      __ptr = malloc(__size);
      if (__ptr != (int *)0x0) {
        FUN_41005dac(pcVar2,__ptr,&DAT_410150d8,param_5,pcVar7,param_4);
        free(pcVar2);
        if (*__ptr == 0) {
          free(__ptr);
          *param_1 = 0xffffffff;
          return 0;
        }
        *param_1 = __ptr;
        *param_2 = 1;
        return 1;
      }
      free(pcVar2);
      pcVar7 = "cannot create cache for search path";
    }
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,0,0,pcVar7);
  }
LAB_41005f92:
  *param_1 = 0xffffffff;
  return 0;
}
