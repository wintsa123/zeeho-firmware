// 功能：实现 xmlBufResize：处理相关业务逻辑；调用 FUN_00081f7c、memmove、memcpy，使用字符串 "buffer error: text too long "，并访问全局量 LAB_000827bc，按多分支选择处理路径。
// 名称：xmlBufResize
// 地址：0x8272c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufResize(int *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;

  if ((param_1 == (int *)0x0) || (param_1[8] != 0)) {
    return 0;
  }
  uVar3 = param_1[2];
  bVar6 = uVar3 <= (uint)param_1[6];
  if (param_1[6] != uVar3) {
    bVar6 = 0x7ffffffe < uVar3;
  }
  if (!bVar6) {
    param_1[6] = uVar3;
  }
  uVar3 = param_1[1];
  bVar6 = uVar3 <= (uint)param_1[5];
  if (param_1[5] != uVar3) {
    bVar6 = 0x7ffffffe < uVar3;
  }
  if (!bVar6) {
    param_1[5] = uVar3;
  }
  iVar4 = param_1[3];
  if (iVar4 == 2) {
    return 0;
  }
  bVar6 = param_2 == 10000000;
  if (9999999 < param_2) {
    bVar6 = iVar4 == 5;
  }
  if (bVar6) {
    FUN_00081f7c(param_1,"buffer error: text too long\n");
    return 0;
  }
  uVar3 = param_1[6];
  if (param_2 < uVar3) {
    return 1;
  }
  switch(iVar4) {
  case 0:
  case 3:
    uVar5 = uVar3 << 1;
    if (uVar3 == 0) {
      uVar5 = param_2 + 10;
    }
    for (; uVar5 < param_2; uVar5 = uVar5 * 2) {
      if ((int)uVar5 < 0) goto LAB_000827bc;
    }
    goto LAB_00082810;
  case 1:
    uVar5 = param_2 + 10;
    break;
  default:
    uVar5 = param_2 + 10;
LAB_00082810:
    if (iVar4 == 3) {
      pvVar2 = (void *)param_1[4];
      if (pvVar2 != (void *)0x0) {
        uVar3 = *param_1 - (int)pvVar2;
        if (uVar3 <= uVar5) {
          iVar4 = (*xmlRealloc)(pvVar2,uVar3 + uVar5);
          if (iVar4 != 0) {
            param_1[4] = iVar4;
            *param_1 = iVar4 + uVar3;
            goto LAB_000827ea;
          }
          goto LAB_000827bc;
        }
        memmove(pvVar2,(void *)*param_1,param_1[5]);
        *param_1 = param_1[4];
        *(undefined1 *)(param_1[4] + param_1[5]) = 0;
        goto LAB_000827ea;
      }
    }
    break;
  case 4:
    uVar5 = param_2;
    if (0xfff < (uint)param_1[5]) {
      uVar5 = uVar3 << 1;
      uVar1 = uVar3 * 2;
      while (uVar1 < param_2) {
        if ((int)uVar5 < 0) goto LAB_000827bc;
        uVar5 = uVar5 * 2;
        uVar1 = uVar5;
      }
    }
  }
  if (*param_1 == 0) {
    pvVar2 = (void *)(*xmlMallocAtomic)(uVar5);
LAB_000827e4:
    if (pvVar2 == (void *)0x0) {
LAB_000827bc:
      FUN_00081f7c(param_1,"growing buffer");
      return 0;
    }
  }
  else {
    if (uVar3 - param_1[5] < 100) {
      pvVar2 = (void *)(*xmlRealloc)(*param_1,uVar5);
      goto LAB_000827e4;
    }
    pvVar2 = (void *)(*xmlMallocAtomic)(uVar5);
    if (pvVar2 == (void *)0x0) goto LAB_000827bc;
    memcpy(pvVar2,(void *)*param_1,param_1[5]);
    (*xmlFree)(*param_1);
    *(undefined1 *)((int)pvVar2 + param_1[5]) = 0;
  }
  *param_1 = (int)pvVar2;
LAB_000827ea:
  param_1[6] = uVar5;
  if (0x7ffffffe < uVar5) {
    uVar5 = 0x7fffffff;
  }
  param_1[2] = uVar5;
  if ((uint)param_1[5] < 0x7fffffff) {
    param_1[1] = param_1[5];
  }
  else {
    param_1[1] = 0x7fffffff;
  }
  return 1;
}
