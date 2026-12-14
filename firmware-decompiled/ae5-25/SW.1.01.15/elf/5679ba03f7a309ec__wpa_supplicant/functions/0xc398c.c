// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strcmp、atoi、FUN_000204c8，使用字符串 "be_"，并访问全局量 LAB_000c3a0a，根据条件分支处理。
// 名称：FUN_000c398c
// 地址：0xc398c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c398c(int param_1,int param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  Elf32_Ehdr *__s1;
  int iVar4;

  __s1 = (Elf32_Ehdr *)(param_2 + 7);
  iVar1 = strncmp((char *)__s1,"be_",3);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = strncmp((char *)__s1,"bk_",3);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = strncmp((char *)__s1,"vi_",3);
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = strncmp((char *)__s1,"vo_",3);
        if (iVar1 != 0) {
          pcVar3 = "Unknown WMM name \'%s\'";
          goto LAB_000c3a0a;
        }
        iVar1 = 3;
      }
    }
  }
  __s1 = (Elf32_Ehdr *)(param_2 + 10);
  iVar2 = strcmp((char *)__s1,"aifs");
  iVar4 = param_1 + iVar1 * 0x14;
  if (iVar2 == 0) {
    __s1 = (Elf32_Ehdr *)atoi(param_3);
    if ((undefined1 *)((int)&__s1[-1].e_shstrndx + 1) < (undefined1 *)0xff) {
      *(Elf32_Ehdr **)(iVar4 + 8) = __s1;
      return 0;
    }
    pcVar3 = "Invalid AIFS value %d";
  }
  else {
    iVar2 = strcmp((char *)__s1,"cwmin");
    if (iVar2 == 0) {
      __s1 = (Elf32_Ehdr *)atoi(param_3);
      if (__s1 < (Elf32_Ehdr *)0x10) {
        *(Elf32_Ehdr **)(param_1 + iVar1 * 0x14) = __s1;
        return 0;
      }
      pcVar3 = "Invalid cwMin value %d";
    }
    else {
      iVar1 = strcmp((char *)__s1,"cwmax");
      if (iVar1 == 0) {
        __s1 = (Elf32_Ehdr *)atoi(param_3);
        if (__s1 < (Elf32_Ehdr *)0x10) {
          *(Elf32_Ehdr **)(iVar4 + 4) = __s1;
          return 0;
        }
        pcVar3 = "Invalid cwMax value %d";
      }
      else {
        iVar1 = strcmp((char *)__s1,"txop_limit");
        if (iVar1 == 0) {
          __s1 = (Elf32_Ehdr *)atoi(param_3);
          if (__s1 < &Elf32_Ehdr_00010000) {
            *(Elf32_Ehdr **)(iVar4 + 0xc) = __s1;
            return 0;
          }
          pcVar3 = "Invalid txop value %d";
        }
        else {
          iVar1 = strcmp((char *)__s1,"acm");
          if (iVar1 == 0) {
            __s1 = (Elf32_Ehdr *)atoi(param_3);
            if (__s1 < (Elf32_Ehdr *)0x2) {
              *(Elf32_Ehdr **)(iVar4 + 0x10) = __s1;
              return 0;
            }
            pcVar3 = "Invalid acm value %d";
          }
          else {
            pcVar3 = "Unknown wmm_ac_ field \'%s\'";
          }
        }
      }
    }
  }
LAB_000c3a0a:
  FUN_000204c8(5,pcVar3,__s1);
  return 0xffffffff;
}
