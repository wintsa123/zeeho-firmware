// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x3fe、0x433，返回处理结果。
// 名称：FUN_0009fba8
// 地址：0x9fba8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009fba8(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (param_2 & 0x7fffffff) >> 0x14;
  if (0x3fe < uVar2) {
    if (0x433 < uVar2) {
      return 2;
    }
    iVar1 = -uVar2;
    uVar2 = iVar1 + 0x433;
    if ((param_2 &
        ~(-1 << (uVar2 & 0xff) | -1 << (iVar1 + 0x413U & 0xff) |
         0xffffffffU >> (0x20 - uVar2 & 0xff))) == 0 && (param_1 & ~(-1 << (uVar2 & 0xff))) == 0) {
      return 2 - ((param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
                  param_2 >> (iVar1 + 0x413U & 0xff)) & 1);
    }
  }
  return 0;
}
