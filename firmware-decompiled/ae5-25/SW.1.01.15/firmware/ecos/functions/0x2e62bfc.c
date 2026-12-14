// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e62c32，根据条件分支处理，读写参数对象字段，使用常量 0x21a58。
// 名称：FUN_ram_02e62bfc
// 地址：0x2e62bfc
// 组件：eCos
// 反编译器：Ghidra 12.2

ulonglong FUN_ram_02e62bfc(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = unaff_gp + 0x21a58 + param_1 * 0x58;
  uVar2 = *(uint *)(iVar3 + 0x14);
  if (param_5 == 1) {
    uVar1 = uVar2;
    if (param_3 == 0 && param_4 == 0) {
      return (ulonglong)uVar2;
    }
  }
  else {
    if (param_5 != 2) {
      if (param_5 != 0) {
        return 0xffffffffffffffff;
      }
      goto LAB_ram_02e62c32;
    }
    uVar1 = *(uint *)(iVar3 + 0x10);
  }
  param_4 = param_4 + (uint)(uVar1 + param_3 < param_3);
  param_3 = uVar1 + param_3;
LAB_ram_02e62c32:
  if (param_4 < 0) {
    return 0xffffffffffffffff;
  }
  if ((param_3 != uVar2) || (param_4 != 0)) {
    *(uint *)(unaff_gp + 0x21a58 + param_1 * 0x58 + 0x14) = param_3;
  }
  return CONCAT44(param_4,param_3);
}
