// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free、memmove，操作全局量 DAT_000c0d68、DAT_000c0d98，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005c054
// 地址：0x5c054
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005c054(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *__dest;
  undefined4 *__src;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(&DAT_000c0d68 + param_1 * 4) != 0) {
    direct_free();
    *(undefined4 *)(&DAT_000c0d68 + param_1 * 4) = 0;
  }
  iVar2 = DAT_000c0d98;
  (&DAT_000c0d78)[param_1] = 0;
  *(undefined4 *)(&DAT_000c0d88 + param_1 * 4) = 0;
joined_r0x0005c092:
  if (0 < iVar2) {
    bVar1 = false;
    iVar5 = (&DAT_000c0d78)[iVar2 + -1];
    iVar3 = iVar2 + -1;
    iVar6 = iVar2;
    while (iVar2 = iVar3, iVar5 == 0) {
      if (iVar2 == 0) {
        DAT_000c0d98 = iVar2;
        return;
      }
      iVar5 = 0;
      piVar4 = &DAT_000c0d9c;
      do {
        bVar1 = true;
        if (*piVar4 == iVar2) {
          iVar6 = iVar2 - iVar5;
          __src = &DAT_000c0da0 + iVar5;
          __dest = &DAT_000c0d9c + iVar5;
          DAT_000c0d98 = iVar2;
          if (((__src < __dest) && (__src + iVar6 < __dest)) || (__dest + iVar6 < __src)) {
            (*direct_memcpy)();
            iVar2 = DAT_000c0d98;
          }
          else {
            memmove(__dest,__src,iVar6 * 4);
          }
          goto joined_r0x0005c092;
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar2 != iVar5);
      iVar3 = iVar2 + -1;
      iVar6 = iVar2;
      iVar5 = (&DAT_000c0d78)[iVar2 + -1];
    }
    if (bVar1) {
      DAT_000c0d98 = iVar6;
      return;
    }
  }
  return;
}
