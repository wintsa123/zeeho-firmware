// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，操作全局量 DAT_000611a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ea54
// 地址：0x3ea54
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003ea54(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  void *__src;

  iVar4 = *param_3;
  __src = (void *)*param_2;
  iVar3 = *param_7;
  pvVar1 = (void *)(param_4 * iVar3 + *param_6);
  if (iVar4 < 1 || iVar4 != iVar3) {
    if (0 < param_5) {
      sVar5 = *(size_t *)(param_1 + 8);
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        pvVar1 = memcpy(pvVar1,__src,sVar5);
        __src = (void *)((int)__src + iVar4);
        pvVar1 = (void *)((int)pvVar1 + iVar3);
      } while (param_5 != iVar2);
    }
  }
  else {
    memcpy(pvVar1,__src,param_5 * iVar3);
  }
  (*DAT_000611a8)(param_2[1],(param_4 >> 1) * param_7[1] + param_6[1],
                  *(undefined4 *)(param_1 + 0x14),param_5 >> 2,param_3[1],param_7[1]);
  (*DAT_000611a8)(param_2[2],param_7[2] * (param_4 >> 1) + param_6[2],
                  *(undefined4 *)(param_1 + 0x14),param_5 >> 2,param_3[2],param_7[2]);
  if (param_6[3] != 0) {
    sVar5 = *(size_t *)(param_1 + 8);
    iVar3 = param_7[3];
    pvVar1 = (void *)(param_4 * iVar3 + param_6[3]);
    if (0 < param_5) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        pvVar1 = memset(pvVar1,0xff,sVar5);
        pvVar1 = (void *)((int)pvVar1 + iVar3);
      } while (param_5 != iVar4);
    }
  }
  return param_5;
}
