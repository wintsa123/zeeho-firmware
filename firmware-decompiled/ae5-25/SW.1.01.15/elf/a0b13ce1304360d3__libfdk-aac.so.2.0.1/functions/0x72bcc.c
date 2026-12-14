// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_00072bcc
// 地址：0x72bcc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00072bcc(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  if (7 < uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
