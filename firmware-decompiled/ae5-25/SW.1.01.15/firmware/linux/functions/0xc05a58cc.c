// 功能：显示 sg 设备标识信息：按次设备号查找设备，输出厂商/型号/版本字段，设备不存在时输出 no active device。
// 名称：sg_proc_seq_show_devstrs
// 地址：0xc05a58cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_proc_seq_show_devstrs(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;

  disableIRQinterrupts();
  if ((((param_2 == (undefined4 *)0x0) ||
       (piVar1 = (int *)sg_lookup_dev(*param_2), piVar1 == (int *)0x0)) ||
      (iVar2 = *piVar1, iVar2 == 0)) || (piVar1[10] != 0)) {
    seq_puts(param_1,"<no active device>\n");
    return 0;
  }
  seq_printf(param_1,"%8.8s\t%16.16s\t%4.4s\n",*(undefined4 *)(iVar2 + 0x7c),
             *(undefined4 *)(iVar2 + 0x80),*(undefined4 *)(iVar2 + 0x84));
  return 0;
}
