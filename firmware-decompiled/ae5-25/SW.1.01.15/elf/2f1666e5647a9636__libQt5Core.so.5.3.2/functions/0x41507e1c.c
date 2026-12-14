// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a874、FUN_4150aa54、FUN_4150a2e6、FUN_41507cda，读写参数对象字段。
// 名称：FUN_41507e1c
// 地址：0x41507e1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41507e1c(int param_1)

{
  uint uVar1;
  undefined1 auStack_28 [20];

  uVar1 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
  FUN_4150a874(auStack_28);
  FUN_4150aa54((int *)(param_1 + 0x20),auStack_28);
  FUN_4150a2e6(auStack_28);
  FUN_41507cda(param_1,uVar1 | 0x10000);
  return;
}
