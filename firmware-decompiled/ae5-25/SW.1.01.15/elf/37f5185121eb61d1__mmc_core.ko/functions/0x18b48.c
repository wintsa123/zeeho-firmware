// 功能：实现 cistpl_vers_1：处理相关业务逻辑；调用 __kmalloc、strcpy、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cistpl_vers_1
// 地址：0x18b48
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 cistpl_vers_1(int param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char *__dest;
  char *pcVar4;
  char *__src;
  int iVar5;
  char *pcVar6;
  char *pcVar7;

  uVar2 = 0;
  if (param_4 != 2) {
    iVar5 = 0;
    __src = (char *)(param_3 + 2);
    pcVar4 = (char *)(param_3 + 1);
    iVar3 = 0;
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == -1) break;
      iVar3 = iVar3 + 1;
      if (*pcVar4 == '\0') {
        iVar5 = iVar5 + 1;
      }
    } while (param_4 + -2 != iVar3);
    uVar2 = 0;
    if (iVar5 != 0) {
      pcVar4 = (char *)__kmalloc(iVar5 * 4 + iVar3,0x24080c0,iVar3,param_4,param_4);
      if (pcVar4 == (char *)0x0) {
        uVar2 = 0xfffffff4;
      }
      else {
        __dest = pcVar4 + iVar5 * 4;
        pcVar6 = pcVar4;
        do {
          pcVar7 = pcVar6 + 4;
          *(char **)pcVar6 = __dest;
          strcpy(__dest,__src);
          sVar1 = strlen(__dest);
          __dest = __dest + sVar1 + 1;
          sVar1 = strlen(__src);
          __src = __src + sVar1 + 1;
          pcVar6 = pcVar7;
        } while (pcVar7 != pcVar4 + iVar5 * 4);
        if (param_2 == 0) {
          *(int *)(param_1 + 0x318) = iVar5;
          *(char **)(param_1 + 0x31c) = pcVar4;
          return 0;
        }
        uVar2 = 0;
        *(int *)(param_2 + 0x164) = iVar5;
        *(char **)(param_2 + 0x168) = pcVar4;
      }
    }
  }
  return uVar2;
}
