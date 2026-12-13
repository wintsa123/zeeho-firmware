// 功能：功能未能确认；NAND的写入路径（nand_write_oob），调用 nand_get_device、nand_do_write_oob、nand_do_write_ops。
// 名称：nand_write_oob
// 地址：0xc05af540
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_write_oob(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  bool bVar3;

  param_5[2] = 0;
  if (param_5[6] != 0) {
    uVar2 = param_4 + (uint)CARRY4(param_3,param_5[1]);
    bVar3 = uVar2 <= *(uint *)(param_1 + 0xc);
    if (*(uint *)(param_1 + 0xc) == uVar2) {
      bVar3 = param_3 + param_5[1] <= *(uint *)(param_1 + 8);
    }
    if (!bVar3) {
      return 0xffffffea;
    }
  }
  nand_get_device(param_1,7);
  if (*param_5 < 3) {
    if (param_5[6] == 0) {
      uVar1 = nand_do_write_oob(param_1,extraout_r1,param_3,param_4,param_5);
    }
    else {
      uVar1 = nand_do_write_ops(param_1,extraout_r1,param_3,param_4);
    }
  }
  else {
    uVar1 = 0xfffffdf4;
  }
  nand_release_device(param_1);
  return uVar1;
}
