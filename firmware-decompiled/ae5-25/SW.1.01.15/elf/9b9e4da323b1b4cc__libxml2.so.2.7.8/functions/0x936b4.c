// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092294、FUN_00092240，使用字符串 "adding states "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000936b4
// 地址：0x936b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000936b4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_2 == 0) {
    return;
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x44) == 0) {
      uVar1 = FUN_00092294(param_1,0x28);
      *(undefined4 *)(param_1 + 0x44) = uVar1;
    }
    piVar4 = *(int **)(param_1 + 0x44);
    if (piVar4 != (int *)0x0) {
      iVar3 = piVar4[1];
      if (iVar3 <= *piVar4) {
        iVar2 = (*xmlRealloc)(piVar4[2],iVar3 << 3);
        if (iVar2 == 0) {
          FUN_00092240(param_1,"adding states\n");
          return;
        }
        piVar4[1] = iVar3 << 1;
        piVar4[2] = iVar2;
      }
      iVar3 = *piVar4;
      *piVar4 = iVar3 + 1;
      *(int *)(piVar4[2] + iVar3 * 4) = param_2;
      return;
    }
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_2);
  return;
}
