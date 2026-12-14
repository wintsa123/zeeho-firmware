// 功能：设置 v7 扩展页表项：写入 PTE 并计算扩展属性（TEX/AP/XN 等），最后执行 set_pte_ext
// 名称：cpu_v7_set_pte_ext
// 地址：0xc0414ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_v7_set_pte_ext(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined4 in_cr7;
  undefined4 in_cr10;

  *param_1 = param_2;
  param_3 = param_2 & 0xfffffc0c | param_3;
  uVar2 = param_3 | 0x12;
  if ((param_2 & 0x10) != 0) {
    uVar2 = param_3 | 0x52;
  }
  uVar1 = param_2 ^ 0x40;
  if ((uVar1 & 0xc0) != 0) {
    uVar2 = uVar2 | 0x200;
  }
  if ((uVar1 & 0x100) != 0) {
    uVar2 = uVar2 | 0x20;
  }
  if ((uVar1 & 0x200) != 0) {
    uVar2 = uVar2 | 1;
  }
  bVar3 = (uVar1 & 2) != 0;
  bVar4 = (uVar1 & 1) != 0;
  if (bVar3 && bVar4) {
    uVar1 = param_2 ^ 0x840;
  }
  if ((!bVar3 || !bVar4) || (uVar1 & 0x800) == 0) {
    uVar2 = 0;
  }
  param_1[0x200] = uVar2;
  coprocessor_moveto(0xf,0,1,param_1 + 0x200,in_cr7,in_cr10);
  return;
}
