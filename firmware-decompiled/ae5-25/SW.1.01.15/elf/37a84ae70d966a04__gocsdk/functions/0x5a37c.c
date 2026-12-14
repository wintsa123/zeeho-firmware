// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a374、FUN_000691bc，操作全局量 DAT_00002ee4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a37c
// 地址：0x5a37c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_0005a37c(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 == 0) {
    return (undefined1 *)0xffffffff;
  }
  if (param_2 == 0) {
    return (undefined1 *)0x2ee3;
  }
  iVar1 = FUN_0005a374();
  if (iVar1 != param_3) {
    return &DAT_00002ee4;
  }
  if (*(short *)(param_1 + 0x150) == 0x2a) {
    FUN_000691bc(*(undefined4 *)(param_1 + 0x178),param_2);
    return (undefined1 *)0x0;
  }
  return (undefined1 *)0x2ee2;
}
