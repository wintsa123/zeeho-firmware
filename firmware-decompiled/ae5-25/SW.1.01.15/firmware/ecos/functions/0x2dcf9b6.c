// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d400、0xa7b48、0xa7c39。
// 名称：FUN_ram_02dcf9b6
// 地址：0x2dcf9b6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcf9b6(int param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  piVar2 = (int *)(*(int *)(param_1 + 0x2d400) + 0xa7b48);
  bVar1 = *(byte *)(*(int *)(param_1 + 0x2d400) + 0xa7c39);
  *param_3 = 0xffffffff;
  *param_2 = 0x7fffffff;
  for (uVar3 = 0; (uVar3 & 0xff) < (uint)bVar1; uVar3 = uVar3 + 1) {
    iVar5 = *piVar2;
    piVar2 = piVar2 + 1;
    iVar4 = *(int *)(iVar5 + 0x1c);
    if ((iVar4 < *param_2) && (*(int *)(iVar5 + 0x18) == 0)) {
      *param_2 = iVar4;
      *param_3 = uVar3;
    }
  }
  return;
}
