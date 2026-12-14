// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e088、FUN_0007ec30、FUN_0007dde4，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007cfa8
// 地址：0x7cfa8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007cfa8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 + 0x1b8;
  iVar2 = param_4;
  do {
    FUN_0007e088(param_1,0x2c,param_4 + 0x40,param_3,iVar2);
    param_1 = param_1 + 0x58;
    *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_3 + 0x28);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(param_3 + 0x38);
    *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_4 + 0x180);
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_4 + 0x184);
    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_4 + 0x188);
    *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_4 + 0x18c);
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_4 + 400);
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_4 + 0x194);
    *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(param_4 + 0x198);
    *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_4 + 0x19c);
    FUN_0007ec30(param_4 + 0x20,param_4,8);
    FUN_0007dde4(param_4,0x40,param_2,param_3 + 0x40);
    param_2 = param_2 + 0x40;
  } while (param_1 != iVar1);
  return;
}
