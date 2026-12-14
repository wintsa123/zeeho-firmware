// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a8a0、FUN_0000dc8c、FUN_00009138、FUN_00012ae8、FUN_0000dca6，操作全局量 LAB_00012b78_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012b34
// 地址：0x12b34
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00012b34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    uVar1 = FUN_0000a8a0(&LAB_00012b78_1,param_2,param_3,param_4);
    return uVar1;
  }
  FUN_0000dc8c();
  if ((*(ushort *)(param_1 + 0xc) & 0x18) == 0) {
    puVar2 = (undefined4 *)FUN_00009138();
    uVar1 = 0xffffffff;
    *puVar2 = 9;
  }
  else {
    uVar1 = FUN_00012ae8(param_1);
  }
  FUN_0000dca6(param_1);
  return uVar1;
}
