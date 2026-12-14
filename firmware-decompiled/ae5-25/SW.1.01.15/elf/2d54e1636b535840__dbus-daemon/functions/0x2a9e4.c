// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a3a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a9e4
// 地址：0x2a9e4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a9e4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  local_c = 0;
  iVar1 = FUN_0002a3a4(*(undefined4 *)(param_1 + 8),param_2,0,0,&local_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (local_c == 0) {
      return 0;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}
