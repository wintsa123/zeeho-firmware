// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f5a0、FUN_0005551c，操作全局量 DAT_000d9a5c，读写参数对象字段，返回处理结果。
// 名称：FUN_00055bcc
// 地址：0x55bcc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00055bcc(undefined4 param_1)

{
  undefined4 uVar1;

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  uVar1 = FUN_0008f5a0(param_1);
  FUN_0005551c();
  return uVar1;
}
