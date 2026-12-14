// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memchr、FUN_00023da4，操作全局量 DAT_00075880、DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002402c
// 地址：0x2402c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002402c(int *param_1,char *param_2,size_t param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  char *__s;
  char *pcVar6;
  int iVar7;
  size_t sVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;

  if (param_3 == 0 || param_2 == (char *)0x0) {
    return 0;
  }
  if (*param_2 == '\t' || *param_2 == ' ') {
    if (param_1[1] == 0) {
      return 0x2b;
    }
    if (param_3 == 0) {
      return 0x2b;
    }
    do {
      sVar8 = param_3;
      param_2 = param_2 + 1;
      param_3 = sVar8 - 1;
      if (param_3 == 0) {
        return 0x2b;
      }
    } while (*param_2 == '\t' || *param_2 == ' ');
    puVar11 = *(undefined4 **)(*param_1 + (param_1[1] + 0x3fffffff) * 4);
    iVar7 = puVar11[3] + sVar8;
    puVar1 = (undefined4 *)(*DAT_00075880)(1,puVar11[2] + 0x12 + iVar7);
    if (puVar1 != (undefined4 *)0x0) {
      sVar8 = puVar11[2];
      *puVar1 = puVar1 + 4;
      pvVar2 = memcpy(puVar1 + 4,(void *)*puVar11,sVar8);
      iVar5 = puVar11[2];
      sVar8 = puVar11[3];
      pvVar2 = (void *)((int)pvVar2 + iVar5 + 1);
      puVar1[1] = pvVar2;
      puVar1[2] = iVar5;
      pvVar2 = memcpy(pvVar2,(void *)puVar11[1],sVar8);
      iVar5 = puVar11[3];
      *(undefined1 *)((int)pvVar2 + iVar5) = 0x20;
      memcpy((void *)((int)pvVar2 + iVar5 + 1),param_2,param_3);
      iVar5 = *param_1;
      iVar9 = param_1[1];
      puVar1[3] = iVar7;
      *(undefined4 **)(iVar5 + (iVar9 + 0x3fffffff) * 4) = puVar1;
      (*DAT_00075874)(puVar11);
      return 0;
    }
    uVar4 = 0x1b;
  }
  else {
    pvVar2 = memchr(param_2,0x3a,param_3);
    if (pvVar2 == (void *)0x0) {
      return 0x2b;
    }
    uVar10 = ((int)pvVar2 - (int)param_2) + 1;
    __s = (char *)((int)pvVar2 + 1);
    if (uVar10 < param_3) {
      do {
        pcVar6 = __s + 1;
        if (*__s != ' ' && *__s != '\t') break;
        uVar10 = uVar10 + 1;
        __s = pcVar6;
      } while (uVar10 < param_3);
    }
    param_3 = param_3 - uVar10;
    pvVar3 = memchr(__s,0xd,param_3);
    if ((pvVar3 != (void *)0x0) || (pvVar3 = memchr(__s,10,param_3), pvVar3 != (void *)0x0)) {
      param_3 = (int)pvVar3 - (int)__s;
    }
    uVar4 = FUN_00023da4(param_1,param_2,(int)pvVar2 - (int)param_2,__s,param_3);
  }
  return uVar4;
}
