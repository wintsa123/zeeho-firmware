// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bc778
// 地址：0xbc778
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000bc778(int *param_1,void *param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  byte *__src;
  uint __n;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  void *__dest;
  void *pvVar6;
  int iVar7;

  piVar2 = (int *)*param_1;
  iVar7 = param_1[1];
  if (3 < iVar7 - (int)piVar2) {
    pbVar3 = (byte *)(piVar2 + 1);
    *param_1 = (int)pbVar3;
    iVar4 = *piVar2 + -1;
    if (*piVar2 != 0) {
      pvVar6 = param_2;
      while( true ) {
        iVar4 = iVar4 + -1;
        if ((uint)(iVar7 - (int)pbVar3) < 2) {
          return 0xbebbb1b7;
        }
        *param_1 = (int)(pbVar3 + 1);
        __src = pbVar3 + 2;
        bVar1 = *pbVar3;
        __n = iVar7 - (int)__src;
        *param_1 = (int)__src;
        uVar5 = (uint)bVar1 * 2;
        __dest = (void *)((int)pvVar6 + (uint)pbVar3[1] * 2);
        if ((int)param_2 + (param_4 * param_3 - (int)pvVar6) < (int)((uint)pbVar3[1] * 2 + uVar5)) {
          return 0xbebbb1b7;
        }
        if (__n < uVar5) {
          return 0xbebbb1b7;
        }
        pvVar6 = (void *)((int)__dest + uVar5);
        if (uVar5 <= __n) {
          __n = uVar5;
        }
        memcpy(__dest,__src,__n);
        pbVar3 = (byte *)(__n + *param_1);
        *param_1 = (int)pbVar3;
        if (iVar4 == -1) break;
        iVar7 = param_1[1];
      }
      return 0;
    }
  }
  return 0;
}
