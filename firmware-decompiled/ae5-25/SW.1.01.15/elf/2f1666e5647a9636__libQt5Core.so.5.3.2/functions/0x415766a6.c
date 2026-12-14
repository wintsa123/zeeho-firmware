// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573754、fileno、FUN_41573b52、FUN_41577040，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415766a6
// 地址：0x415766a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415766a6(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x62) << 0x1c)) ||
     ((param_2 & ~*(uint *)(param_1 + 0x28)) != 0)) {
    iVar2 = *(int *)(param_1 + 0x58);
    *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) | 8;
    if ((*(int *)(param_1 + 0x50) != 0) && (iVar1 = FUN_41573754(param_1 + 0x10), iVar1 != 0)) {
      iVar2 = fileno(*(FILE **)(param_1 + 0x50));
    }
    if (iVar2 != -1) {
      FUN_41573b52(iVar2,param_1 + 0x28);
    }
    if ((param_2 & ~*(uint *)(param_1 + 0x28)) != 0) {
      iVar2 = FUN_41573754(param_1 + 0x10);
      if (iVar2 == 0) {
        FUN_41577040(param_1 + 0x10,(uint *)(param_1 + 0x28),param_2 & ~*(uint *)(param_1 + 0x28));
      }
    }
  }
  return (*(uint *)(param_1 + 0x2c) & 0x7fffff) >> 0x16;
}
