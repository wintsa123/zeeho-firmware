// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002dc08
// 地址：0x2dc08
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0002dc08(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 undefined4 param_7,int param_8)

{
  undefined8 uVar1;

  *(int *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(int *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x80) = param_3;
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (param_4 == 0) {
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(int *)(param_1 + 0x10) = param_2;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(int *)(param_1 + 0x18) = param_6;
    *(undefined4 *)(param_1 + 0x1c) = param_7;
    *(int *)(param_1 + 0x20) = param_8;
    *(uint *)(param_1 + 0x58) = (uint)(param_8 != 0);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (param_6 == 0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      uVar1 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
      *(int *)(param_1 + 0x10) = param_2 + param_3;
      *(undefined8 *)(param_1 + 0x28) = uVar1;
      return;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x1c) = param_7;
    *(int *)(param_1 + 0x10) = param_2 + param_3;
    *(int *)(param_1 + 0x18) = param_6;
    *(int *)(param_1 + 0x20) = param_8;
    *(uint *)(param_1 + 0x58) = (uint)(param_8 != 0);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x38) = 1;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}
