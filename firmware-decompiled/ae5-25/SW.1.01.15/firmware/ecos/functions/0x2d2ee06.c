// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x138e、0x138b，返回处理结果。
// 名称：FUN_ram_02d2ee06
// 地址：0x2d2ee06
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2ee06(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 < param_3 / 400) {
    return -1;
  }
  iVar1 = param_1;
  if (param_2 != 5000) {
    if (8 < param_2 - 0x1389U) {
      return -1;
    }
    if (param_2 < 0x138e) {
      iVar1 = param_3 / 400 << (param_2 - 0x1389U & 0x1f);
    }
    else {
      iVar1 = ((param_2 + -0x138b) * param_3) / 0x32;
    }
    if (param_1 < iVar1) {
      return -1;
    }
  }
  if (iVar1 * 400 == param_3) {
    return iVar1;
  }
  if (iVar1 * 200 == param_3) {
    return iVar1;
  }
  if (iVar1 * 100 == param_3) {
    return iVar1;
  }
  iVar2 = iVar1 * 0x32;
  if (iVar2 == param_3) {
    return iVar1;
  }
  if (iVar1 * 0x19 == param_3) {
    return iVar1;
  }
  if (iVar2 == param_3 * 3) {
    return iVar1;
  }
  if (iVar2 == param_3 << 2) {
    return iVar1;
  }
  if (iVar2 == param_3 * 5) {
    return iVar1;
  }
  if (iVar2 == param_3 * 6) {
    return iVar1;
  }
  return -1;
}
