// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00092630
// 地址：0x92630
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00092630(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_2[2];
  while( true ) {
    iVar3 = param_2[1];
    if (iVar3 == iVar4) {
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 4);
    uVar1 = *(uint *)(param_1 + 0x18);
    param_2[1] = iVar3 + 1;
    if ((uVar1 >> (uVar2 & 0xff) & 0xff) != (uint)*(byte *)(*param_2 + iVar3)) break;
    uVar2 = uVar2 + 8;
    *(uint *)(param_1 + 4) = uVar2;
    if (0x1f < uVar2) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      return 1;
    }
  }
  return 7;
}
