// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0004169c
// 地址：0x4169c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0004169c(int *param_1,int param_2,uint *param_3,void *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  bool bVar4;
  void *local_30;
  int local_28;

  if ((int)param_5 < 1) {
    *param_3 = 0;
    bVar4 = param_5 == 0;
  }
  else if ((param_1[3] == 0) && ((param_5 & param_1[0x1a]) == 0)) {
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4,param_5);
    if (iVar1 == 0) {
      *param_3 = 0;
      bVar4 = false;
    }
    else {
      *param_3 = param_5;
      bVar4 = true;
    }
  }
  else {
    iVar1 = param_1[3];
    uVar3 = *(uint *)(*param_1 + 4);
    if (0x20 < (int)uVar3) {
      FUN_0002977c("evp_enc.c",0x130,"bl <= (int)sizeof(ctx->buf)");
    }
    if (iVar1 == 0) {
      *param_3 = 0;
      local_30 = param_4;
      local_28 = param_2;
    }
    else {
      if ((int)(param_5 + iVar1) < (int)uVar3) {
        memcpy((void *)(iVar1 + 0x30 + (int)param_1),param_4,param_5);
        param_1[3] = param_1[3] + param_5;
        *param_3 = 0;
        return true;
      }
      __n = uVar3 - iVar1;
      memcpy((void *)(iVar1 + 0x30 + (int)param_1),param_4,__n);
      iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,uVar3);
      if (iVar1 == 0) {
        return false;
      }
      param_5 = param_5 - __n;
      local_30 = (void *)(__n + (int)param_4);
      local_28 = uVar3 + param_2;
      *param_3 = uVar3;
    }
    uVar3 = uVar3 - 1 & param_5;
    iVar1 = param_5 - uVar3;
    if (0 < iVar1) {
      iVar2 = (**(code **)(*param_1 + 0x18))(param_1,local_28,local_30,iVar1);
      if (iVar2 == 0) {
        return false;
      }
      *param_3 = *param_3 + iVar1;
    }
    if (uVar3 != 0) {
      memcpy(param_1 + 0xc,(void *)(iVar1 + (int)local_30),uVar3);
    }
    param_1[3] = uVar3;
    bVar4 = true;
  }
  return bVar4;
}
