// 功能：功能未能确认；NAND的写入路径（nand_write），调用 nand_get_device、__memzero、nand_do_write_ops。
// 名称：nand_write
// 地址：0xc05af5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
nand_write(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_28;

  nand_get_device(param_1,7);
  __memzero(&uStack_40,0x20);
  uStack_40 = 0;
  uStack_3c = param_5;
  uStack_28 = param_7;
  uVar1 = nand_do_write_ops(param_1,0,param_3,param_4,&uStack_40);
  *param_6 = uStack_38;
  nand_release_device(param_1);
  return uVar1;
}
