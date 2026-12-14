// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x20000000、0x10000000、0x1000000。
// 名称：FUN_000824f4
// 地址：0x824f4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000824f4(char *param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  bVar7 = true;
  iVar4 = 0x20000000;
  iVar5 = 0;
  iVar6 = 0x10000000;
  do {
    iVar5 = iVar5 + 1;
    iVar2 = param_3 << 0x18;
    if (param_4 != 0) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)iVar4) >> 0x20) << 2;
      } while (param_4 != iVar3);
    }
    if (iVar2 < param_2 * 0x1000000) {
      if (!bVar7) {
        iVar6 = iVar6 >> 1;
      }
      bVar7 = true;
      iVar2 = iVar6;
    }
    else {
      if (bVar7) {
        iVar6 = iVar6 >> 1;
      }
      iVar2 = -iVar6;
      bVar7 = false;
    }
    iVar4 = iVar4 + iVar2;
  } while (iVar5 != 0x65 && iVar6 != 0);
  iVar6 = (int)(short)(param_3 << 8);
  if (param_4 != 0) {
    pcVar1 = param_1 + param_4 + -1;
    do {
      bVar7 = param_1 != pcVar1;
      iVar6 = (iVar4 * 2 >> 0x10) * iVar6 * 2 >> 0x10;
      iVar5 = (iVar6 + 0x80) * 0x10000;
      *pcVar1 = (char)param_3 - (char)((uint)iVar5 >> 0x18);
      pcVar1 = pcVar1 + -1;
      param_3 = iVar5 >> 0x18;
    } while (bVar7);
  }
  return;
}
