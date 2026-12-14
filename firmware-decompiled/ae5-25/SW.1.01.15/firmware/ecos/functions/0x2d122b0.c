// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffff，返回处理结果。
// 名称：FUN_ram_02d122b0
// 地址：0x2d122b0
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d122b0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = param_1 >> 0x17 & 0xff;
  uVar3 = param_1 & 0x7fffff;
  uVar2 = param_2 >> 0x17 & 0xff;
  if ((uVar1 != 0xff) || (uVar3 == 0)) {
    if ((uVar2 == 0xff) && ((param_2 & 0x7fffff) != 0)) {
      return true;
    }
    if ((uVar1 == uVar2) && (uVar3 == (param_2 & 0x7fffff))) {
      if (param_1 >> 0x1f == param_2 >> 0x1f) {
        return false;
      }
      return uVar1 != 0 || uVar1 < uVar3;
    }
  }
  return true;
}
