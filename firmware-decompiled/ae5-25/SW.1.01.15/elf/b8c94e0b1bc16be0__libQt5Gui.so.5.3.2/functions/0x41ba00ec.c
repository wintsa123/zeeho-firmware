// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9cee8、FUN_41ba006c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba00ec
// 地址：0x41ba00ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ba00ec(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined8 uVar1;

  uVar1 = FUN_41b9cee8(param_2,param_3,param_4,param_5);
  if ((int)uVar1 != 0) {
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((int)((ulonglong)uVar1 >> 0x20) + 0xc);
    FUN_41ba006c(param_1,param_2);
  }
  return (int)uVar1;
}
