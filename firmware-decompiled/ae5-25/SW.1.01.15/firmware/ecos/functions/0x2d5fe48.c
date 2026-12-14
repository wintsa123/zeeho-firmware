// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_ram_02d5fe48
// 地址：0x2d5fe48
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5fe48(int param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;

  if ((((param_1 == 0) || (param_4 == (undefined2 *)0x0)) || (param_2 == 0)) || (param_3 == 0)) {
    return 0xffffffff;
  }
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0x1c) != 0) {
    while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x1c)) {
      iVar2 = *(int *)(param_1 + 0x20) + iVar1 * 8;
      iVar1 = iVar1 + 1;
      if ((*(byte *)(iVar2 + 6) == param_2) && (*(byte *)(iVar2 + 7) == param_3)) {
        *param_4 = (short)iVar1;
        return 0;
      }
    }
    *param_4 = 0;
  }
  return 0xffffffff;
}
