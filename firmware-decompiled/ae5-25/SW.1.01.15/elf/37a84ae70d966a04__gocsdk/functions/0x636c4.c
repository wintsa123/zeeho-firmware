// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000636c4
// 地址：0x636c4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000636c4(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    *(uint *)(*(int *)(param_1 + 0xc) + 0x24) = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
