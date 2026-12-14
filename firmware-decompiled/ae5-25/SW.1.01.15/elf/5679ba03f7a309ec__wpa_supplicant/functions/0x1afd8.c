// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strcmp、FUN_000204c8、free，使用字符串 "WPA"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001afd8
// 地址：0x1afd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001afd8(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  char *__ptr;
  int iVar3;
  char *pcVar4;
  char *__s1;
  int iVar5;
  uint uVar6;

  __ptr = strdup(param_4);
  if (__ptr == (char *)0x0) {
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
    uVar6 = 0;
    __s1 = __ptr;
    while (*__s1 != '\0') {
      while( true ) {
        cVar1 = *__s1;
        if ((cVar1 != ' ') && (cVar1 != '\t')) break;
        __s1 = __s1 + 1;
      }
      pcVar2 = __s1;
      if (cVar1 == '\0') break;
      do {
        pcVar4 = pcVar2;
        cVar1 = *pcVar4;
        if ((cVar1 == ' ') || (cVar1 == '\t')) break;
        pcVar2 = pcVar4 + 1;
      } while (cVar1 != '\0');
      *pcVar4 = '\0';
      iVar3 = strcmp(__s1,"WPA");
      if (iVar3 == 0) {
        uVar6 = uVar6 | 1;
      }
      else {
        iVar3 = strcmp(__s1,"RSN");
        if ((iVar3 == 0) || (iVar3 = strcmp(__s1,"WPA2"), iVar3 == 0)) {
          uVar6 = uVar6 | 2;
        }
        else {
          iVar3 = strcmp(__s1,"OSEN");
          if (iVar3 == 0) {
            uVar6 = uVar6 | 8;
          }
          else {
            FUN_000204c8(5,"Line %d: invalid proto \'%s\'",param_3,__s1);
            iVar5 = iVar5 + 1;
          }
        }
      }
      if (cVar1 == '\0') break;
      __s1 = pcVar4 + 1;
    }
    free(__ptr);
    if (uVar6 == 0) {
      iVar5 = iVar5 + 1;
      FUN_000204c8(5,"Line %d: no proto values configured.",param_3);
    }
    else if ((iVar5 == 0) && (*(uint *)(param_2 + 0x98) == uVar6)) {
      return 1;
    }
    FUN_000204c8(1,"proto: 0x%x",uVar6);
    *(uint *)(param_2 + 0x98) = uVar6;
    iVar5 = -(uint)(iVar5 != 0);
  }
  return iVar5;
}
