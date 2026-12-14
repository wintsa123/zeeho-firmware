// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、acc_init、FUN_0002c63c，操作全局量 DAT_00042408，根据条件分支处理。
// 名称：FUN_0002cf8c
// 地址：0x2cf8c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002cf8c(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar1) != 0) &&
     (*(int *)(*(int *)((undefined *)0x40 + iVar1) + 4) != 0)) {
    return;
  }
  if (DAT_00042408 == 0) {
    acc_init(1);
    return;
  }
  FUN_0002c63c(0xffffffff);
  return;
}
