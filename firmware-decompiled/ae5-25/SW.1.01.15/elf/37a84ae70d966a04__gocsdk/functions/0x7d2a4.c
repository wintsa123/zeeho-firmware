// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e424、FUN_0007ec30、FUN_0007dde4，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007d2a4
// 地址：0x7d2a4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d2a4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 + 0x1b8;
  iVar2 = param_4;
  do {
    FUN_0007e424(param_1,0x6e,param_4 + 0x40,param_3,iVar2);
    param_1 = param_1 + 0xdc;
    *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x40);
    *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(param_3 + 0x44);
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_3 + 0x48);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_3 + 0x4c);
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x50);
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x54);
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(param_3 + 0x58);
    *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(param_3 + 0x5c);
    *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_4 + 0x1d8);
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_4 + 0x1dc);
    *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_4 + 0x1e0);
    *(undefined4 *)(param_3 + 0x4c) = *(undefined4 *)(param_4 + 0x1e4);
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_4 + 0x1e8);
    *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_4 + 0x1ec);
    *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_4 + 0x1f0);
    *(undefined4 *)(param_3 + 0x5c) = *(undefined4 *)(param_4 + 500);
    FUN_0007ec30(param_4 + 0x20,param_4,10);
    FUN_0007dde4(param_4,0x50,param_2,param_3 + 0x60);
    param_2 = param_2 + 0x50;
  } while (param_1 != iVar1);
  return;
}
