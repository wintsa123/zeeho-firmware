// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1000000、0x10000、0x100，返回处理结果。
// 名称：FUN_4156275e
// 地址：0x4156275e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156275e(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 4) + param_2 * 0xe;
    iVar1 = (uint)*(byte *)(*(int *)(param_1 + 4) + param_2 * 0xe) * 0x1000000 +
            (uint)*(byte *)(iVar1 + 1) * 0x10000 + (uint)*(byte *)(iVar1 + 2) * 0x100 +
            (uint)*(byte *)(iVar1 + 3) + *(int *)(param_1 + 8);
    iVar1 = (uint)*(byte *)(iVar1 + 5) +
            (uint)*(byte *)(iVar1 + 3) * 0x10000 + (uint)*(byte *)(iVar1 + 2) * 0x1000000 +
            (uint)*(byte *)(iVar1 + 4) * 0x100;
  }
  return iVar1;
}
