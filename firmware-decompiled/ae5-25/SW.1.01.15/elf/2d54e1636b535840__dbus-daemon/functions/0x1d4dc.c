// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ef0c、FUN_0002ef20、FUN_0002efa8，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d4dc
// 地址：0x1d4dc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d4dc(int param_1,code *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [28];

  FUN_0002ef0c(*(undefined4 *)(param_1 + 8),auStack_28);
  while (iVar2 = FUN_0002ef20(auStack_28), iVar2 != 0) {
    uVar1 = FUN_0002efa8(auStack_28);
    (*param_2)(uVar1,param_3);
  }
  return;
}
