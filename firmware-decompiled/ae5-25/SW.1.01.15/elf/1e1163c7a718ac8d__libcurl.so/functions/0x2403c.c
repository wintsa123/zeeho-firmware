// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、memchr、FUN_00023da4，操作全局量 DAT_00075880、DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002403c
// 地址：0x2403c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002403c(int *param_1,char *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  size_t sVar5;
  int iVar6;
  char *__s;
  char *pcVar7;
  int iVar8;
  size_t sVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;

  if ((param_2 == (char *)0x0) || (sVar5 = strlen(param_2), sVar5 == 0)) {
    return 0;
  }
  if (*param_2 == '\t' || *param_2 == ' ') {
    if (param_1[1] == 0) {
      return 0x2b;
    }
    if (sVar5 == 0) {
      return 0x2b;
    }
    do {
      sVar9 = sVar5;
      param_2 = param_2 + 1;
      sVar5 = sVar9 - 1;
      if (sVar5 == 0) {
        return 0x2b;
      }
    } while (*param_2 == '\t' || *param_2 == ' ');
    puVar12 = *(undefined4 **)(*param_1 + (param_1[1] + 0x3fffffff) * 4);
    iVar8 = puVar12[3] + sVar9;
    puVar1 = (undefined4 *)(*DAT_00075880)(1,puVar12[2] + 0x12 + iVar8);
    if (puVar1 != (undefined4 *)0x0) {
      sVar9 = puVar12[2];
      *puVar1 = puVar1 + 4;
      pvVar2 = memcpy(puVar1 + 4,(void *)*puVar12,sVar9);
      iVar6 = puVar12[2];
      sVar9 = puVar12[3];
      pvVar2 = (void *)((int)pvVar2 + iVar6 + 1);
      puVar1[1] = pvVar2;
      puVar1[2] = iVar6;
      pvVar2 = memcpy(pvVar2,(void *)puVar12[1],sVar9);
      iVar6 = puVar12[3];
      *(undefined1 *)((int)pvVar2 + iVar6) = 0x20;
      memcpy((void *)((int)pvVar2 + iVar6 + 1),param_2,sVar5);
      iVar6 = *param_1;
      iVar10 = param_1[1];
      puVar1[3] = iVar8;
      *(undefined4 **)(iVar6 + (iVar10 + 0x3fffffff) * 4) = puVar1;
      (*DAT_00075874)(puVar12);
      return 0;
    }
    uVar4 = 0x1b;
  }
  else {
    pvVar2 = memchr(param_2,0x3a,sVar5);
    if (pvVar2 == (void *)0x0) {
      return 0x2b;
    }
    uVar11 = ((int)pvVar2 - (int)param_2) + 1;
    __s = (char *)((int)pvVar2 + 1);
    if (uVar11 < sVar5) {
      do {
        pcVar7 = __s + 1;
        if (*__s != ' ' && *__s != '\t') break;
        uVar11 = uVar11 + 1;
        __s = pcVar7;
      } while (uVar11 < sVar5);
    }
    sVar5 = sVar5 - uVar11;
    pvVar3 = memchr(__s,0xd,sVar5);
    if ((pvVar3 != (void *)0x0) || (pvVar3 = memchr(__s,10,sVar5), pvVar3 != (void *)0x0)) {
      sVar5 = (int)pvVar3 - (int)__s;
    }
    uVar4 = FUN_00023da4(param_1,param_2,(int)pvVar2 - (int)param_2,__s,sVar5);
  }
  return uVar4;
}
