// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ba68，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00091b3a
// 地址：0x91b3a
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00091b3a(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  uVar3 = 0;
  while( true ) {
    uVar1 = FUN_0002ba68(uVar2);
    if (uVar1 == 0xffffffff) break;
    uVar3 = uVar3 | uVar1;
    uVar2 = uVar2 | param_1;
  }
  return uVar3;
}
