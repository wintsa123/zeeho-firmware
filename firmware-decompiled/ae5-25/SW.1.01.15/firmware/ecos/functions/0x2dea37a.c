// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dea37a
// 地址：0x2dea37a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dea37a(int param_1,int param_2)

{
  undefined8 uVar1;

  uVar1 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  if (param_2 == 1) {
    return;
  }
  FUN_ram_02d10d20(uVar1,90000,0);
  return;
}
