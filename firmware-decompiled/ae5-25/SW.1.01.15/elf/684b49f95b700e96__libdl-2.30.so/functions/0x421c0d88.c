// 功能：实现 dlerror：处理相关业务逻辑；调用 block、__pthread_once、__pthread_getspecific、__dcgettext、__asprintf，使用字符串 "%s%s%s"，并访问全局量 DAT_421d20b0，根据条件分支处理。
// 名称：dlerror
// 地址：0x421c0d88
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x421c0de2) */
/* WARNING: Removing unreachable block (ram,0x421c0ea0) */
/* WARNING: Removing unreachable block (ram,0x421c0dec) */
/* WARNING: Removing unreachable block (ram,0x421c0df4) */
/* WARNING: Removing unreachable block (ram,0x421c0ede) */
/* WARNING: Removing unreachable block (ram,0x421c0ee0) */
/* WARNING: Removing unreachable block (ram,0x421c0e04) */
/* WARNING: Removing unreachable block (ram,0x421c0e08) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * dlerror(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *param5;
  char *pcVar4;
  char *pcVar5;
  char *local_1c [2];

  local_1c[0] = (char *)0x0;
  if (_DAT_831fbaac == 0) {
    iVar1 = (**(code **)(_dlfcn_hook + 0x10))();
    return (char *)iVar1;
  }
  __pthread_once(&DAT_421d20b0,&LAB_421c0ccc_1);
  piVar2 = DAT_421d2090;
  if ((DAT_421d2090 == (int *)0x0) &&
     (piVar2 = (int *)__pthread_getspecific(DAT_421d20a8), piVar2 == (int *)0x0)) {
    piVar2 = &DAT_421d2094;
    pcVar5 = local_1c[0];
    iVar1 = DAT_421d2098;
  }
  else {
    pcVar5 = local_1c[0];
    iVar1 = piVar2[1];
  }
  if (iVar1 == 0) {
    local_1c[0] = (char *)piVar2[4];
    if (local_1c[0] != (char *)0x0) {
      pcVar5 = (char *)piVar2[3];
      if (*piVar2 == 0) {
        if (*pcVar5 == '\0') {
          pcVar4 = "";
        }
        else {
          pcVar4 = ": ";
        }
        pcVar3 = (char *)__dcgettext((undefined *)0x84015a24,local_1c[0],5);
        iVar1 = __asprintf(local_1c,"%s%s%s",pcVar5,pcVar4,pcVar3);
      }
      else {
        if (*pcVar5 == '\0') {
          pcVar4 = "";
        }
        else {
          pcVar4 = ": ";
        }
        pcVar3 = (char *)__dcgettext((undefined *)0x84015a24,local_1c[0],5);
        param5 = strerror(*piVar2);
        iVar1 = __asprintf(local_1c,"%s%s%s: %s",pcVar5,pcVar4,pcVar3,param5);
      }
      if (iVar1 != -1) {
        pcVar5 = (char *)piVar2[4];
        iVar1 = strcmp(pcVar5,"out of memory");
        if (iVar1 != 0) {
          free(pcVar5);
        }
        piVar2[4] = (int)local_1c[0];
      }
      piVar2[1] = 1;
      return local_1c[0];
    }
  }
  else {
    pcVar4 = (char *)piVar2[4];
    if (pcVar4 != (char *)0x0) {
      local_1c[0] = pcVar5;
      iVar1 = strcmp(pcVar4,"out of memory");
      if (iVar1 != 0) {
        free(pcVar4);
      }
      piVar2[4] = 0;
      return local_1c[0];
    }
  }
  return pcVar5;
}
