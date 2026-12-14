// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 PTR_DAT_00091d18、DAT_000d0200，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003241c
// 地址：0x3241c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003241c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if ((((param_2 < 3) && (piVar3 = (int *)(&PTR_DAT_00091d18)[param_2], piVar3 != (int *)0x0)) &&
      (iVar4 = piVar3[1], iVar4 != 0)) && (iVar2 = *piVar3, iVar2 != 0)) {
    iVar1 = 0;
    do {
      iVar5 = iVar1 * 0x10;
      if (param_1 == *(int *)(iVar4 + iVar5)) {
        if (iVar2 + -1 != iVar1) {
          memmove((void *)(iVar4 + iVar5),(void *)(iVar5 + 0x10 + iVar4),
                  ((iVar2 + -1) - iVar1) * 0x10);
        }
        *piVar3 = *piVar3 + -1;
        DAT_000d0200 = DAT_000d0200 + -1;
        piVar3[3] = 1;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar2 != iVar1);
  }
  return;
}
