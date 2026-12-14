// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00066c3c、FUN_0001be14、FUN_00056ce8、FUN_0001a798，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000675f0
// 地址：0x675f0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000675f0(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = param_2[1];
  uVar6 = param_4;
  if (param_2[7] == 0) {
    iVar4 = 0;
    iVar2 = iVar5;
    while (iVar4 < iVar2) {
      iVar2 = 0;
      iVar3 = *(int *)(*param_2 + iVar4 * 4);
      do {
        iVar1 = FUN_00066c3c(param_1,iVar3);
        if (iVar1 != 0) {
          return iVar1;
        }
      } while ((param_3 != 0) && (iVar2 = FUN_0001be14(iVar3,param_3,param_4), iVar2 < 0));
      if (*(char *)(iVar3 + 4) != '\0' && iVar2 != 0) {
        FUN_00056ce8(iVar3);
      }
      iVar4 = iVar4 + 1;
      if (param_2[7] != 0) break;
      iVar2 = param_2[1];
    }
  }
  FUN_0001a798(*param_2,iVar5,iVar5,0x1bdd5,uVar6);
  return 0;
}
