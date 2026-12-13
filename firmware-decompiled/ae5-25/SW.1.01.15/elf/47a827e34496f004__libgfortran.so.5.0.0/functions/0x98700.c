// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_00098700
// 地址：0x98700
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00098700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = FUN_00098648();
  if ((int)uVar2 != 0) {
    return -1;
  }
  iVar1 = FUN_000985b0(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = param_3;
    *(undefined4 *)(param_1 + 0x24) = param_4;
  }
  return iVar1;
}
