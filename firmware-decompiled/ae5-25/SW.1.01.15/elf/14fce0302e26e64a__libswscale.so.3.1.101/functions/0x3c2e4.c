// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_00061224，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c2e4
// 地址：0x3c2e4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003c2e4(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  size_t __n;
  void *__src;
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = *param_3;
  iVar7 = param_7[1];
  iVar2 = param_7[2];
  iVar4 = *param_7;
  iVar6 = param_6[1] + (param_4 * iVar7) / 2;
  pvVar1 = (void *)(param_4 * iVar4 + *param_6);
  iVar5 = param_6[2] + (param_4 * iVar2) / 2;
  __src = (void *)*param_2;
  if (iVar3 < 1 || iVar3 != iVar4) {
    __n = *(size_t *)(param_1 + 8);
    if (0 < param_5) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        pvVar1 = memcpy(pvVar1,__src,__n);
        __src = (void *)((int)__src + iVar3);
        pvVar1 = (void *)((int)pvVar1 + iVar4);
      } while (param_5 != iVar2);
      iVar7 = param_7[1];
      iVar2 = param_7[2];
      __n = *(size_t *)(param_1 + 8);
    }
  }
  else {
    memcpy(pvVar1,__src,param_5 * iVar4);
    iVar7 = param_7[1];
    iVar2 = param_7[2];
    __n = *(size_t *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 0x38) == 0x19) {
    (*DAT_00061224)(param_2[1],iVar6,iVar5,(int)__n / 2,param_5 / 2,param_3[1],iVar7,iVar2);
    return param_5;
  }
  (*DAT_00061224)(param_2[1],iVar5,iVar6,(int)__n / 2,param_5 / 2,param_3[1],iVar2,iVar7);
  return param_5;
}
