// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x3ff、0xfffff，返回处理结果。
// 名称：FUN_4158ed28
// 地址：0x4158ed28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4158ed28(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (param_2 & 0x7fffffff) >> 0x14;
  uVar2 = uVar1 - 0x3ff;
  if ((uVar2 < 0x1a) &&
     (((0xffffffffU >> (uVar2 & 0xff) | 0xfffff << (0x20 - uVar2 & 0xff) |
       0xfffffU >> (uVar1 - 0x41f & 0xff)) & param_1) == 0 &&
      (0xfffffU >> (uVar2 & 0xff) & param_2) == 0)) {
    uVar1 = -uVar2 + 0x34;
    uVar3 = param_2 & 0xfffff | 0x100000;
    uVar1 = param_1 >> (uVar1 & 0xff) | uVar3 << (0x20 - uVar1 & 0xff) |
            uVar3 >> (-uVar2 + 0x14 & 0xff);
    if ((int)param_2 < 0) {
      uVar1 = -uVar1;
    }
  }
  else {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}
