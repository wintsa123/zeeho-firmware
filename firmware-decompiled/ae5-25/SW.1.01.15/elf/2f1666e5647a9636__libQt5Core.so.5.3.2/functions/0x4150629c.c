// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150629c
// 地址：0x4150629c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150629c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = *(int *)(param_1 + 0x4c);
  if (iVar9 == 0) {
    *(undefined1 *)(param_1 + 0x3c) = 0;
  }
  else if (*(char *)(param_1 + 0x2d) == '\0') {
    iVar2 = __aeabi_idiv(*(int *)(*(int *)(param_1 + 0x48) + 4) << 6,iVar9,param_3,
                         *(int *)(param_1 + 0x48),param_4);
    iVar8 = *(int *)(param_1 + 0x40);
    iVar6 = *(int *)(param_1 + 0x44);
    iVar5 = *(int *)(param_1 + 0x50) + *(int *)(*(int *)(param_1 + 0x50) + 0xc);
    iVar7 = 1;
    iVar3 = 0;
    do {
      iVar4 = *(int *)(iVar5 + iVar7 * 4);
      iVar7 = iVar7 + 2;
      iVar1 = iVar9;
      if (iVar4 != 0x7fffffff) {
        iVar1 = iVar4;
      }
      iVar3 = iVar3 + iVar1;
    } while (iVar7 != 0x41);
    iVar9 = __aeabi_idiv(iVar3,iVar9,iVar5,0x41,param_4);
    *(bool *)(param_1 + 0x3c) = iVar9 < iVar2 - (iVar6 - iVar8);
  }
  else {
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  return;
}
