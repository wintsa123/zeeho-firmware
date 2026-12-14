// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_dict_set，使用字符串 "language"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041a00
// 地址：0x41a00
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00041a00(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar4 = *(int *)(*(int *)(param_2 + 0x1098) + 0x18);
  if (iVar4 != 0) {
    iVar3 = 0;
    piVar5 = (int *)(*param_1 + *(int *)(param_2 + 0x10f0) * 4);
    do {
      iVar2 = *piVar5;
      iVar3 = iVar3 + 1;
      if (*(int *)(*(int *)(iVar2 + 8) + 8) == param_3) {
        iVar4 = *(int *)(param_2 + 0x2180);
        if (iVar4 < 1) {
          return;
        }
        iVar3 = 0;
        do {
          piVar5 = *(int **)(*(int *)(param_2 + 0x2184) + iVar3 * 4);
          iVar3 = iVar3 + 1;
          if (param_3 == *piVar5) {
            if ((char)piVar5[0x12] == '\0') {
              cVar1 = (char)piVar5[0x22];
            }
            else {
              av_dict_set(iVar2 + 0x58,"language",piVar5 + 0x12,0);
              cVar1 = (char)piVar5[0x22];
            }
            if (cVar1 != '\0') {
              av_dict_set(iVar2 + 0x58,"comment",piVar5 + 0x22,0);
            }
            iVar4 = *(int *)(param_2 + 0x2180);
            *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) | piVar5[0x32];
          }
        } while (iVar3 < iVar4);
        return;
      }
      piVar5 = piVar5 + 1;
    } while (iVar3 != iVar4);
  }
  return;
}
