// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007df64、FUN_0007e66c、FUN_0007e95c、FUN_0007dde4，读写参数对象字段。
// 名称：FUN_0007d7f4
// 地址：0x7d7f4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d7f4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_0007df64(param_1,0x1e0,param_4 + 0x400,param_3);
  FUN_0007e66c(param_4 + 0x400,0xf0,param_4 + 0x40,param_3 + 0x20);
  uVar3 = *(undefined4 *)(param_3 + 100);
  uVar2 = *(undefined4 *)(param_3 + 0x68);
  uVar1 = *(undefined4 *)(param_3 + 0x6c);
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x60);
  *(undefined4 *)(param_4 + 0x24) = uVar3;
  *(undefined4 *)(param_4 + 0x28) = uVar2;
  *(undefined4 *)(param_4 + 0x2c) = uVar1;
  uVar3 = *(undefined4 *)(param_3 + 0x74);
  uVar2 = *(undefined4 *)(param_3 + 0x78);
  uVar1 = *(undefined4 *)(param_3 + 0x7c);
  *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x70);
  *(undefined4 *)(param_4 + 0x34) = uVar3;
  *(undefined4 *)(param_4 + 0x38) = uVar2;
  *(undefined4 *)(param_4 + 0x3c) = uVar1;
  uVar3 = *(undefined4 *)(param_4 + 0x3e4);
  uVar2 = *(undefined4 *)(param_4 + 1000);
  uVar1 = *(undefined4 *)(param_4 + 0x3ec);
  *(undefined4 *)(param_3 + 0x60) = *(undefined4 *)(param_4 + 0x3e0);
  *(undefined4 *)(param_3 + 100) = uVar3;
  *(undefined4 *)(param_3 + 0x68) = uVar2;
  *(undefined4 *)(param_3 + 0x6c) = uVar1;
  uVar1 = *(undefined4 *)(param_4 + 0x3fc);
  uVar3 = *(undefined4 *)(param_4 + 0x3f4);
  uVar2 = *(undefined4 *)(param_4 + 0x3f8);
  *(undefined4 *)(param_3 + 0x70) = *(undefined4 *)(param_4 + 0x3f0);
  *(undefined4 *)(param_3 + 0x74) = uVar3;
  *(undefined4 *)(param_3 + 0x78) = uVar2;
  *(undefined4 *)(param_3 + 0x7c) = uVar1;
  FUN_0007e95c(param_4 + 0x20,param_4,0x50);
  FUN_0007dde4(param_4,0xa0,param_2,param_3 + 0x80);
  return;
}
