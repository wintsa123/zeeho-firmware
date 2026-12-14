// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b137e4、qt_defaultDpi、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b366dc
// 地址：0x41b366dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41b366dc(float param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;

  if (*(int *)(param_2 + 0x44) != 0) {
    uVar1 = FUN_41b137e4();
    uVar2 = qt_defaultDpi();
    fVar4 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    param_1 = (fVar4 * param_1) / fVar3;
  }
  return param_1;
}
