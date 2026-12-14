// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003043c、FUN_00031330、FUN_000ef4bc，操作全局量 DAT_001152f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ef878
// 地址：0xef878
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ef878(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [8];

  iVar1 = param_1[2];
  if (iVar1 == 0) {
    return;
  }
  do {
    iVar2 = *(int *)(*param_1 + (iVar1 + 0x3fffffff) * 4);
    param_1[2] = iVar1 + -1;
    FUN_0003043c(auStack_24,iVar2);
    iVar1 = FUN_00031330(auStack_24);
    FUN_000ef4bc(iVar2,iVar2 + iVar1,param_1,&DAT_001152f8,2);
    iVar1 = param_1[2];
  } while (iVar1 != 0);
  return;
}
