// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_419865f0、FUN_419852b8、FUN_41986c2e，读写参数对象字段。
// 名称：FUN_4198533e
// 地址：0x4198533e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198533e(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  pvVar1 = operator_new(0x40);
  FUN_419865f0();
  FUN_419852b8(param_1,uVar3,0,uVar3,2,pvVar1,param_3);
  *(undefined4 *)((int)pvVar1 + 0x1c) = 0x4b7fffff;
  uVar2 = FUN_41986c2e(param_1,uVar3,0);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = uVar2;
  uVar2 = FUN_41986c2e(param_1,uVar3,2);
  *(undefined4 *)(param_1 + 200) = uVar2;
  pvVar1 = operator_new(0x40);
  FUN_419865f0();
  FUN_419852b8(param_1,uVar3,3,uVar3,5,pvVar1);
  *(undefined4 *)((int)pvVar1 + 0x1c) = 0x4b7fffff;
  uVar2 = FUN_41986c2e(param_1,uVar3,3);
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  uVar2 = FUN_41986c2e(param_1,uVar3,5);
  *(undefined4 *)(param_1 + 0xcc) = uVar2;
  return;
}
