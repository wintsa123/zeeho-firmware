// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0016f840
// 地址：0x16f840
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0016f840(int *param_1,int param_2)

{
  int *__ptr;
  void *pvVar1;
  void *__s;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  size_t __size;

  __ptr = (int *)*param_1;
  puVar7 = (uint *)0x0;
  piVar2 = __ptr + param_1[1];
  while (__ptr != piVar2) {
    piVar2 = piVar2 + -1;
    puVar3 = (uint *)*piVar2;
    puVar8 = puVar7;
    if ((uint *)*piVar2 != (uint *)0x0) {
      while( true ) {
        puVar7 = puVar3;
        puVar3 = (uint *)puVar7[4];
        puVar7[4] = (uint)puVar8;
        if (puVar3 == (uint *)0x0) break;
        puVar8 = puVar7;
      }
    }
  }
  __size = param_2 << 2;
  pvVar1 = realloc(__ptr,__size);
  if (pvVar1 == (void *)0x0) {
    __s = (void *)*param_1;
    if (__s == (void *)0x0) {
      return -1;
    }
    __size = param_1[1] << 2;
  }
  else {
    *param_1 = (int)pvVar1;
    param_1[1] = param_2;
    __s = pvVar1;
  }
  memset(__s,0,__size);
  if (puVar7 != (uint *)0x0) {
    iVar4 = *param_1;
    iVar5 = param_1[1];
    do {
      puVar3 = (uint *)puVar7[4];
      uVar6 = *puVar7 & iVar5 - 1U;
      puVar7[4] = *(uint *)(iVar4 + uVar6 * 4);
      *(uint **)(iVar4 + uVar6 * 4) = puVar7;
      puVar7 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  return -(uint)(pvVar1 == (void *)0x0);
}
