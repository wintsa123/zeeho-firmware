// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00224fb8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00225030
// 地址：0x225030
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00225030(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  uint local_14;

  for (local_14 = 0; local_14 < 0x40; local_14 = local_14 + 1) {
    puVar1 = (undefined4 *)(local_14 * 8 + param_2);
    uVar2 = FUN_00224fb8(param_2,local_14 * 8,*puVar1,puVar1[1]);
    *(undefined8 *)(param_1 + local_14 * 8) = uVar2;
  }
  return;
}
