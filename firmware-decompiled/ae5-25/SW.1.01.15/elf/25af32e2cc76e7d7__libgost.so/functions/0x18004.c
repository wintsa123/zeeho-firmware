// 功能：实现 gost_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x420、0x820、0xc20。
// 名称：gost_init
// 地址：0x18004
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void gost_init(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == (undefined1 *)0x0) {
    param_2 = GostR3411_94_TestParamSet;
  }
  uVar3 = 0;
  do {
    uVar2 = uVar3 & 0xf;
    iVar1 = (int)uVar3 >> 4;
    uVar3 = uVar3 + 1;
    *(uint *)(param_1 + 0x20) =
         ((uint)(byte)param_2[uVar2 + 0x10] | (uint)(byte)param_2[iVar1] << 4) << 0x18;
    *(uint *)(param_1 + 0x420) =
         ((uint)(byte)param_2[uVar2 + 0x30] | (uint)(byte)param_2[iVar1 + 0x20] << 4) << 0x10;
    *(uint *)(param_1 + 0x820) =
         ((uint)(byte)param_2[uVar2 + 0x50] | (uint)(byte)param_2[iVar1 + 0x40] << 4) << 8;
    *(uint *)(param_1 + 0xc20) =
         (uint)(byte)param_2[uVar2 + 0x70] | (uint)(byte)param_2[iVar1 + 0x60] << 4;
    param_1 = param_1 + 4;
  } while (uVar3 != 0x100);
  return;
}
