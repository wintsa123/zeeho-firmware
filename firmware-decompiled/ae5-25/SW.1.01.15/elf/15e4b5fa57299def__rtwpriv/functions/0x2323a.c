// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffff000，返回处理结果。
// 名称：FUN_0002323a
// 地址：0x2323a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0002323a(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(uint *)(param_2 + 8);
  uVar3 = uVar1 & 0xfffff000;
  uVar2 = param_1;
  if ((param_1 & 1) == 0) {
    uVar2 = *(uint *)(param_1 + 8);
  }
  uVar2 = uVar2 & 0xfffff000;
  if (uVar2 <= uVar3) {
    uVar1 = 0;
  }
  if (uVar2 >= uVar3 && uVar2 != uVar3) {
    uVar1 = 1;
  }
  if (uVar2 < uVar3) {
    uVar1 = uVar1 - 1;
  }
  if ((uVar1 == 0) && ((param_1 & 1) == 0)) {
    if (param_1 <= param_2) {
      uVar1 = 0;
    }
    if (param_1 >= param_2 && param_1 != param_2) {
      uVar1 = 1;
    }
    if (param_1 < param_2) {
      uVar1 = uVar1 - 1;
    }
  }
  return uVar1;
}
