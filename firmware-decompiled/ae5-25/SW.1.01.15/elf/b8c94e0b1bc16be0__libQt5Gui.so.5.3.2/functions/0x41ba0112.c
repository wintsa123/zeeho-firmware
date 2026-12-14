// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9cee8、FUN_41ba006c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba0112
// 地址：0x41ba0112
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ba0112(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined8 uVar1;

  uVar1 = FUN_41b9cee8(param_3,param_2,param_5,param_4,param_4);
  if ((int)uVar1 != 0) {
    *(undefined4 *)((int)((ulonglong)uVar1 >> 0x20) + 4) = *(undefined4 *)(param_3 + 4);
    FUN_41ba006c(param_1);
  }
  return (int)uVar1;
}
