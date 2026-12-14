// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d2ab98、LAB_ram_02d2ab9e，根据条件分支处理，读写参数对象字段，使用常量 0x1e2a4、0xffffffe0。
// 名称：FUN_ram_02d2ab74
// 地址：0x2d2ab74
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2ab74(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_gp;

  uVar2 = (uint)*(byte *)(unaff_gp + -0x1e2a4);
  uVar1 = uVar2 & 0xffffffe0;
  if ((*(byte *)(unaff_gp + -0x1e2a4) & 0x10) == 0) {
    if (((uVar2 & 0xa0) != 0x20) && (uVar1 != 0x40)) {
      if (uVar1 != 0x80) {
        *param_1 = uVar2 & 0x10;
        return;
      }
      goto LAB_ram_02d2ab98;
    }
  }
  else if (uVar1 != 0x40) {
    if (uVar1 != 0x80) {
      uVar1 = 1;
      goto LAB_ram_02d2ab9e;
    }
LAB_ram_02d2ab98:
    uVar1 = 3;
    goto LAB_ram_02d2ab9e;
  }
  uVar1 = 2;
LAB_ram_02d2ab9e:
  *param_1 = uVar1;
  return;
}
