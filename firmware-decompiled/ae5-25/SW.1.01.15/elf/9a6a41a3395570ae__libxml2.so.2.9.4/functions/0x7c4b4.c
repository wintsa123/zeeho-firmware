// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007be20、FUN_0007b4e0、FUN_0007c554，操作全局量 DAT_000f65c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c4b4
// 地址：0x7c4b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c4b4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (param_1 != (int *)0x0 && param_2 != 0) {
    if (*param_1 != 2) {
      iVar1 = FUN_0007be20(1,0,0,param_2,DAT_000f65c8,param_1 == (int *)0x0 || param_2 == 0);
      piVar4 = (int *)param_1[0xf];
      if ((int *)param_1[0xf] == (int *)0x0) {
        param_1[0xf] = iVar1;
        return 0;
      }
      do {
        piVar3 = piVar4;
        piVar4 = (int *)*piVar3;
      } while (piVar4 != (int *)0x0);
      *piVar3 = iVar1;
      return 0;
    }
    iVar1 = FUN_0007b4e0(param_2);
    if (iVar1 != 0) {
      iVar2 = FUN_0007c554(param_1,iVar1,param_2,0);
      if (-1 < iVar2) {
        (*xmlFree)();
        return 0;
      }
      (*xmlFree)(iVar1);
    }
  }
  return 0xffffffff;
}
