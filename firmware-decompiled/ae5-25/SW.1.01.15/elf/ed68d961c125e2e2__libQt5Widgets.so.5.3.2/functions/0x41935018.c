// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41934ff8、FUN_4188a94c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41935018
// 地址：0x41935018
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41935018(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_20 [20];

  FUN_41934ff8(auStack_20,param_1);
  iVar1 = FUN_4188a94c(auStack_20);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = ~*(uint *)(param_1 + 0xc) >> 0x1f;
  }
  return uVar2;
}
