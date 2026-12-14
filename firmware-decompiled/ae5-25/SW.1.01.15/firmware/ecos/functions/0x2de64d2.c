// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x368、0xffffffff、0x2a0，返回处理结果。
// 名称：FUN_ram_02de64d2
// 地址：0x2de64d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de64d2(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x368) != '\x01') {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x2a0) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x364);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x400);
  }
  *param_2 = uVar1;
  return 0;
}
