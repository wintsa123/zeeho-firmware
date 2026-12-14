// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，操作全局量 LAB_0003e84c、LAB_0003e8fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e6e0
// 地址：0x3e6e0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003e6e0(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  void *pvVar6;
  int iVar7;

  iVar7 = *param_3;
  pvVar6 = (void *)*param_2;
  iVar4 = *param_7;
  pvVar2 = (void *)(param_4 * iVar4 + *param_6);
  if (iVar7 < 1 || iVar7 != iVar4) {
    sVar5 = *(size_t *)(param_1 + 8);
    iVar3 = 0;
    if (param_5 < 1) {
      iVar4 = param_7[1];
      pvVar6 = (void *)param_2[1];
      pvVar2 = (void *)(iVar4 * param_4 + param_6[1]);
      if (param_3[1] < 1 || param_3[1] != iVar4) {
LAB_0003e84c:
        iVar4 = param_7[2];
        if (iVar4 == param_3[2] && 0 < param_3[2]) {
          memcpy((void *)(iVar4 * param_4 + param_6[2]),(void *)param_2[2],iVar4 * param_5);
          return param_5;
        }
        return param_5;
      }
      goto LAB_0003e8fe;
    }
    do {
      iVar3 = iVar3 + 1;
      memcpy(pvVar2,pvVar6,sVar5);
      pvVar6 = (void *)((int)pvVar6 + iVar7);
      pvVar2 = (void *)((int)pvVar2 + iVar4);
    } while (param_5 != iVar3);
    iVar7 = param_3[1];
    sVar5 = *(size_t *)(param_1 + 8);
    iVar4 = param_7[1];
    pvVar6 = (void *)param_2[1];
    pvVar2 = (void *)(iVar4 * param_4 + param_6[1]);
    if (iVar4 != iVar7 || iVar7 < 1) goto LAB_0003e772;
    memcpy(pvVar2,pvVar6,iVar4 * param_5);
    iVar3 = param_3[2];
    iVar7 = param_7[2];
    iVar4 = param_6[2];
    bVar1 = 0 < iVar3 && iVar3 == iVar7;
LAB_0003e7a6:
    pvVar6 = (void *)param_2[2];
    sVar5 = *(size_t *)(param_1 + 8);
    pvVar2 = (void *)(iVar7 * param_4 + iVar4);
    if (bVar1) goto LAB_0003e880;
  }
  else {
    memcpy(pvVar2,pvVar6,param_5 * iVar4);
    iVar7 = param_3[1];
    sVar5 = *(size_t *)(param_1 + 8);
    iVar4 = param_7[1];
    pvVar6 = (void *)param_2[1];
    pvVar2 = (void *)(param_4 * iVar4 + param_6[1]);
    if (iVar7 < 1 || iVar7 != iVar4) {
      if (param_5 < 1) goto LAB_0003e84c;
LAB_0003e772:
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        memcpy(pvVar2,pvVar6,sVar5);
        pvVar6 = (void *)((int)pvVar6 + iVar7);
        pvVar2 = (void *)((int)pvVar2 + iVar4);
      } while (param_5 != iVar3);
      iVar3 = param_3[2];
      iVar7 = param_7[2];
      bVar1 = 0 < iVar3;
      iVar4 = param_6[2];
      if (iVar7 != iVar3) {
        bVar1 = false;
      }
      goto LAB_0003e7a6;
    }
LAB_0003e8fe:
    memcpy(pvVar2,pvVar6,iVar4 * param_5);
    iVar3 = param_3[2];
    pvVar6 = (void *)param_2[2];
    iVar7 = param_7[2];
    sVar5 = *(size_t *)(param_1 + 8);
    pvVar2 = (void *)(param_4 * iVar7 + param_6[2]);
    if (0 < iVar3 && iVar3 == iVar7) {
LAB_0003e880:
      memcpy(pvVar2,pvVar6,iVar7 * param_5);
      if (param_6[3] == 0) {
        return param_5;
      }
      iVar4 = param_7[3];
      sVar5 = *(size_t *)(param_1 + 8);
      pvVar2 = (void *)(param_4 * iVar4 + param_6[3]);
      if (param_5 < 1) {
        return param_5;
      }
      goto LAB_0003e7ea;
    }
    if (param_5 < 1) {
      return param_5;
    }
  }
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    pvVar2 = memcpy(pvVar2,pvVar6,sVar5);
    pvVar6 = (void *)((int)pvVar6 + iVar3);
    pvVar2 = (void *)((int)pvVar2 + iVar7);
  } while (param_5 != iVar4);
  if (param_6[3] == 0) {
    return param_5;
  }
  iVar4 = param_7[3];
  sVar5 = *(size_t *)(param_1 + 8);
  pvVar2 = (void *)(iVar4 * param_4 + param_6[3]);
LAB_0003e7ea:
  iVar7 = 0;
  do {
    iVar7 = iVar7 + 1;
    memset(pvVar2,0xff,sVar5);
    pvVar2 = (void *)((int)pvVar2 + iVar4);
  } while (iVar7 < param_5);
  return param_5;
}
