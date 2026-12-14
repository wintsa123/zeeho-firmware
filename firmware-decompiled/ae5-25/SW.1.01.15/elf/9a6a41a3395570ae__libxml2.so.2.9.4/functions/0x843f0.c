// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00082ffc、FUN_0008435c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000843f0
// 地址：0x843f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000843f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  iVar2 = param_1[0xd];
  if (iVar2 != 0) {
    if (0 < param_1[0xc]) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_00082ffc(*(undefined4 *)(iVar2 + iVar4));
        iVar2 = param_1[0xd];
      } while (iVar3 < param_1[0xc]);
    }
    (*xmlFree)();
  }
  iVar2 = param_1[10];
  if (iVar2 != 0) {
    iVar3 = param_1[9];
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar2 + iVar1) != 0) {
          FUN_0008435c();
          iVar3 = param_1[9];
          iVar2 = param_1[10];
        }
      } while (iVar4 < iVar3);
    }
    (*xmlFree)(iVar2);
  }
  if (param_1[0x10] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
