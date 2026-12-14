// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da50d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02da3d50
// 地址：0x2da3d50
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3d50(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    if (param_1 == 0) {
      return 8;
    }
    iVar1 = *(int *)(param_1 + 0xd4);
  }
  else {
    if ((param_2 != 8) && (param_2 != 1)) {
      if (1 < param_2 - 2U) {
        return 7;
      }
      if (param_1 == 0) {
        return 8;
      }
      if (*(int *)(param_1 + 0xd4) == 0xff) {
        return 7;
      }
      return 0;
    }
    if (param_1 == 0) {
      return 8;
    }
    iVar1 = *(int *)(param_1 + 0xd4);
  }
  if (iVar1 == 0xff) {
    return 7;
  }
  FUN_ram_02da50d4(param_1,param_2);
  return 0;
}
