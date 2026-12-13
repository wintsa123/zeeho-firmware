// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02de6492
// 地址：0x2de6492
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de6492(int param_1,uint *param_2)

{
  if (param_1 == 0) {
    return 0xfffffff3;
  }
  *param_2 = *(uint *)(param_1 + 700);
  param_2[1] = *(uint *)(param_1 + 0x2c0);
  param_2[2] = *(uint *)(param_1 + 0x2c4);
  param_2[3] = *(uint *)(param_1 + 0x2c8);
  param_2[4] = *(uint *)(param_1 + 0x2cc);
  if ((*(uint *)(param_1 + 700) < 0x781) && (*(uint *)(param_1 + 0x2c0) < 0x441)) {
    return 0;
  }
  return 0xffffffe8;
}
