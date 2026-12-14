// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022ea8、FUN_0002c0a6，读写参数对象字段。
// 名称：FUN_0002c148
// 地址：0x2c148
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002c148(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_00022ea8();
  FUN_0002c0a6(param_2 + 3,param_1 + 0xc);
  return;
}
