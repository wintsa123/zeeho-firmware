// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_000341c4
// 地址：0x341c4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000341c4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  streambuf *psVar2;

  *param_1 = 0;
  puVar1 = operator_new(0xa0);
  psVar2 = (streambuf *)*param_2;
  puVar1[1] = 1;
  puVar1[2] = 1;
  *puVar1 = &PTR___Sp_counted_ptr_inplace_0005b9c8;
  std::iostream::iostream((iostream *)(puVar1 + 3),psVar2);
  *param_1 = (iostream *)(puVar1 + 3);
  param_1[1] = puVar1;
  return param_1;
}
