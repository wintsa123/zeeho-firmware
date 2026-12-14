// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xf40、0x130、0xfffff7ff，返回处理结果。
// 名称：FUN_ram_02e408a0
// 地址：0x2e408a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e408a0(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0xf40);
  if (iVar1 == 0) {
    return 1;
  }
  *(uint *)(iVar1 + 0x130) = *(uint *)(iVar1 + 0x130) & 0xfffff7ff | param_1 << 0xb;
  return 0;
}
