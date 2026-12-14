// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000668dc、LAB_000668c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000668a8
// 地址：0x668a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000668a8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_2;
  if (iVar4 == 0xb) goto LAB_000668dc;
LAB_000668c0:
  if (iVar4 != 0xc) {
    iVar4 = param_2[1];
LAB_000668c6:
    if (iVar4 != -1) goto LAB_000668e8;
    while (iVar4 = param_2[2], iVar4 != -1) {
      while( true ) {
        param_2 = (int *)(iVar4 * 0x28 + *(int *)(param_1 + 8));
        iVar4 = *param_2;
        if (iVar4 != 0xb) goto LAB_000668c0;
LAB_000668dc:
        iVar4 = param_2[1];
        if (iVar4 == -1) break;
        if (param_2[2] == -1) {
          iVar1 = *(int *)(param_1 + 8);
          iVar2 = iVar1 + iVar4 * 0x28;
          if ((((*(int *)(iVar1 + iVar4 * 0x28) == 0xb) && (*(int *)(iVar2 + 0xc) == 6)) &&
              (*(int *)(iVar2 + 8) == -1)) &&
             ((*(int *)(iVar2 + 0x10) == 1 && (*(int *)(iVar2 + 0x14) == 0)))) {
            iVar3 = param_2[3];
            if (iVar3 == 6) {
LAB_0006694a:
              iVar4 = *(int *)(iVar2 + 4);
              param_2[3] = 6;
              param_2[1] = iVar4;
            }
            else {
              if (6 < iVar3) {
                if (iVar3 == 0xd) goto LAB_0006694a;
                goto LAB_000668c6;
              }
              if (1 < iVar3 - 4U) goto LAB_000668c6;
              iVar4 = *(int *)(iVar2 + 4);
              param_2[3] = 5;
              param_2[1] = iVar4;
            }
            if (param_2[1] == -1) {
              return;
            }
            iVar2 = param_2[1] * 0x28 + iVar1;
          }
        }
        else {
LAB_000668e8:
          iVar2 = iVar4 * 0x28 + *(int *)(param_1 + 8);
        }
        FUN_000668a8(param_1,iVar2);
        iVar4 = param_2[2];
        if (iVar4 == -1) {
          return;
        }
      }
    }
  }
  return;
}
