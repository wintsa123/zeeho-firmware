// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031520、FUN_0003043c、FUN_00030444、FUN_00030454、FUN_00031330，操作全局量 DAT_001152f8，根据条件分支处理。
// 名称：FUN_000ef82c
// 地址：0xef82c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ef82c(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_14 [8];

  iVar1 = FUN_00031520();
  FUN_0003043c(auStack_14,iVar1);
  iVar2 = FUN_00030444(auStack_14);
  if ((iVar2 == 0) || (iVar2 = FUN_00030454(auStack_14), iVar2 == 2)) {
    return;
  }
  iVar2 = FUN_00031330(auStack_14);
  FUN_000ef4bc(iVar1,iVar2 + iVar1,0,&DAT_001152f8,1);
  return;
}
