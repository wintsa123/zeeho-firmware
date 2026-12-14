// 功能：输出 line discipline 注册信息：get_ldops 取 ops，seq_printf 以 "%-10s %2d\n" 打印名称与编号，put_ldops 释放引用
// 名称：tty_ldiscs_seq_show
// 地址：0xc05579d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_ldiscs_seq_show(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;

  uVar3 = *param_2;
  uVar1 = get_ldops(uVar3);
  if (uVar1 < 0xfffff001) {
    puVar2 = *(undefined **)(uVar1 + 4);
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_c07645a4;
    }
    seq_printf(param_1,"%-10s %2d\n",puVar2,uVar3);
    put_ldops(uVar1);
  }
  return 0;
}
