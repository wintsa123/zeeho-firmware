// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c430、FUN_0001d574、strlen、FUN_000274a4、FUN_0002cf84，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002d0f4
// 地址：0x2d0f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d0f4(int *param_1,int param_2,int param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *__s;
  int iVar6;
  bool bVar7;

  __s = *(char **)(param_2 + 0x14);
  if (__s == (char *)0x0) {
    iVar6 = *param_1;
    iVar3 = *(short *)(param_2 + 0x22) + 1;
    __s = (char *)FUN_0001c430(iVar3,iVar3 >> 0x1f);
    if (__s == (char *)0x0) {
      if ((*(uint *)(iVar6 + 0x44) & 0xffff00) == 0) {
        FUN_0001d574(iVar6);
        return;
      }
      return;
    }
    if (*(short *)(param_2 + 0x22) < 1) {
      *__s = '\0';
    }
    else {
      pcVar4 = __s + -1;
      iVar3 = 0;
      do {
        iVar6 = iVar3 * 0x10;
        iVar3 = iVar3 + 1;
        pcVar4 = pcVar4 + 1;
        *pcVar4 = *(char *)(*(int *)(param_2 + 4) + iVar6 + 0xd);
      } while (iVar3 < *(short *)(param_2 + 0x22));
      pcVar4 = __s + iVar3;
      do {
        bVar7 = __s == pcVar4;
        *pcVar4 = '\0';
        pcVar4 = pcVar4 + -1;
        if (bVar7) break;
      } while (*pcVar4 == 'A');
    }
    *(char **)(param_2 + 0x14) = __s;
  }
  sVar1 = strlen(__s);
  uVar5 = sVar1 & 0x3fffffff;
  if (uVar5 == 0) {
    return;
  }
  if (param_3 == 0) {
    FUN_000274a4(param_1,0xffffffff,__s,uVar5);
    return;
  }
  uVar2 = FUN_0002cf84(param_1,0x62,param_3,uVar5,0);
  FUN_000274a4(param_1,uVar2,__s,uVar5);
  return;
}
