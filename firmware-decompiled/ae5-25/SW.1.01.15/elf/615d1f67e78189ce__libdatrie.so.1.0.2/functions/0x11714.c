// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011714
// 地址：0x11714
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_00011714(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  param_2 = param_2 + -1;
  if (param_2 < *param_1) {
    iVar3 = param_1[1];
    piVar2 = (int *)(iVar3 + param_2 * 0xc);
    piVar2[1] = -1;
    if ((void *)piVar2[2] != (void *)0x0) {
      free((void *)piVar2[2]);
      iVar3 = param_1[1];
      piVar2 = (int *)(iVar3 + param_2 * 0xc);
      piVar2[2] = 0;
    }
    iVar4 = param_1[2];
    bVar6 = iVar4 == 0;
    iVar1 = 0;
    if (!bVar6) {
      iVar1 = param_2 - iVar4;
    }
    if ((bVar6 || param_2 == iVar4) || iVar1 < 0 != (!bVar6 && SBORROW4(param_2,iVar4))) {
      *piVar2 = iVar4;
      param_1[2] = param_2;
      return;
    }
    do {
      iVar5 = iVar4 * 0xc;
      iVar4 = *(int *)(iVar3 + iVar5);
      bVar6 = iVar4 != 0;
      iVar1 = 0;
      if (bVar6) {
        iVar1 = param_2 - iVar4;
      }
    } while ((bVar6 && param_2 != iVar4) && iVar1 < 0 == (bVar6 && SBORROW4(param_2,iVar4)));
    *piVar2 = iVar4;
    *(int *)(iVar3 + iVar5) = param_2;
  }
  return;
}
