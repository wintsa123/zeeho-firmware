// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000594bc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004a454
// 地址：0x4a454
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a454(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((int)((uint)*(byte *)(param_1 + 0xb4) << 0x1d) < 0) &&
     (((param_2 == 0x96c || (param_2 == 0x985)) || (param_2 == 0x99e)))) {
    return 1;
  }
  uVar1 = FUN_000594bc(*(undefined4 *)(param_1 + 0x60));
  return uVar1;
}
