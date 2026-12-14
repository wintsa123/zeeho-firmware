// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002b5b8
// 地址：0x2b5b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002b3b4) */

void FUN_0002b5b8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return;
  }
  iVar1 = param_1[4];
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      iVar2 = *param_1;
      iVar3 = *(int *)(iVar2 + iVar4 * 0x10);
      if (iVar3 != 0) {
        do {
          iVar1 = *(int *)(iVar3 + 8);
          FUN_00035148(iVar2 + iVar4 * 0x10,iVar3,param_1);
          param_1[5] = param_1[5] + -1;
          iVar3 = iVar1;
        } while (iVar1 != 0);
        iVar1 = param_1[4];
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}
