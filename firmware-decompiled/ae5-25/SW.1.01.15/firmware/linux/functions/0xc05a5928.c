// 功能：显示单个 sg 设备状态：按编号查找设备并输出 host/channel/id/lun/type/opens/qdepth/busy/online 九个字段，找不到设备时输出全 -1 行。
// 名称：sg_proc_seq_show_dev
// 地址：0xc05a5928
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_proc_seq_show_dev(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;

  disableIRQinterrupts();
  if ((((param_2 == (undefined4 *)0x0) ||
       (puVar1 = (undefined4 *)sg_lookup_dev(*param_2), puVar1 == (undefined4 *)0x0)) ||
      (piVar2 = (int *)*puVar1, piVar2 == (int *)0x0)) || (puVar1[10] != 0)) {
    seq_puts(param_1,"-1\t-1\t-1\t-1\t-1\t-1\t-1\t-1\t-1\n");
    return 0;
  }
  seq_printf(param_1,"%d\t%d\t%d\t%llu\t%d\t%d\t%d\t%d\t%d\n",*(undefined4 *)(*piVar2 + 0xa4),
             piVar2[0x12],piVar2[0x11]);
  return 0;
}
