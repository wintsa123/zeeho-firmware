// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0xffffffff，返回处理结果。
// 名称：FUN_0000d5ea
// 地址：0xd5ea
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000d5ea(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  iVar4 = *param_1;
  iVar1 = *param_2;
  if (iVar4 == 0) {
    return (uint)(iVar1 != 0);
  }
  if (iVar1 != 0) {
    uVar3 = *(uint *)(iVar1 + 0x14);
    uVar2 = *(uint *)(iVar4 + 0x14);
    uVar6 = uVar2 * (*(uint *)(iVar4 + 0x10) & 0x7fffffff);
    uVar5 = uVar3 * (*(uint *)(iVar1 + 0x10) & 0x7fffffff);
    if (uVar6 <= uVar5) {
      if (uVar6 < uVar5) {
        return 1;
      }
      if (uVar2 <= uVar3) {
        return (uint)(uVar2 < uVar3);
      }
    }
  }
  return 0xffffffff;
}
