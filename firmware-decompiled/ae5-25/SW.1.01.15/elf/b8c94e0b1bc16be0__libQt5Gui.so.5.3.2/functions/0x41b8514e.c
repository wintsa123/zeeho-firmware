// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，读写参数对象字段。
// 名称：FUN_41b8514e
// 地址：0x41b8514e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8514e(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar2 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = param_2[3];
  uVar3 = VectorSignedToFloat(param_2[2] + 1,(byte)(in_fpscr >> 0x16) & 3);
  uVar4 = param_2[1];
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  uVar4 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  uVar3 = VectorSignedToFloat(iVar1 + 1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  return;
}
