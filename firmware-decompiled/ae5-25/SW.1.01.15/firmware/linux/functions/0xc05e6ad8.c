// 功能：功能未能确认；输入设备的生成输出路径（input_devices_seq_show），调用 kobject_get_path、seq_printf、seq_putc。
// 名称：input_devices_seq_show
// 地址：0xc05e6ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_devices_seq_show(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;

  puVar1 = (undefined1 *)kobject_get_path(param_2 + -0x138,0x24000c0);
  seq_printf(param_1,"I: Bus=%04x Vendor=%04x Product=%04x Version=%04x\n",
             *(undefined2 *)(param_2 + -700),*(undefined2 *)(param_2 + -0x2ba),
             *(undefined2 *)(param_2 + -0x2b8),*(undefined2 *)(param_2 + -0x2b6));
  puVar2 = *(undefined1 **)(param_2 + -0x2c8);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_c07556d8;
  }
  seq_printf(param_1,"N: Name=\"%s\"\n",puVar2);
  puVar2 = *(undefined1 **)(param_2 + -0x2c4);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_c07556d8;
  }
  seq_printf(param_1,"P: Phys=%s\n",puVar2);
  puVar2 = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    puVar2 = &DAT_c07556d8;
  }
  seq_printf(param_1,"S: Sysfs=%s\n",puVar2);
  puVar2 = *(undefined1 **)(param_2 + -0x2c0);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_c07556d8;
  }
  seq_printf(param_1,"U: Uniq=%s\n",puVar2);
  seq_printf(param_1,"H: Handlers=");
  for (piVar3 = *(int **)(param_2 + -8); (int *)(param_2 + -8) != piVar3; piVar3 = (int *)*piVar3) {
    seq_printf(param_1,"%s ",piVar3[-3]);
  }
  piVar3 = (int *)(param_2 + -0x2b0);
  seq_putc(param_1,10);
  input_seq_print_bitmap(param_1,&DAT_c077ac98,param_2 + -0x2b4,0x1f);
  input_seq_print_bitmap(param_1,&DAT_c077aca0,piVar3,0x1f);
  if (*piVar3 << 0x1e < 0) {
    input_seq_print_bitmap(param_1,&DAT_c077aca4,param_2 + -0x2ac,0x2ff);
    iVar4 = *piVar3;
  }
  else {
    iVar4 = *piVar3;
  }
  if (iVar4 << 0x1d < 0) {
    input_seq_print_bitmap(param_1,&DAT_c077aca8,param_2 + -0x24c,0xf);
    iVar4 = *piVar3;
  }
  else {
    iVar4 = *piVar3;
  }
  if (iVar4 << 0x1c < 0) {
    input_seq_print_bitmap(param_1,&DAT_c077acac,param_2 + -0x248,0x3f);
    iVar4 = *piVar3;
  }
  else {
    iVar4 = *piVar3;
  }
  if (iVar4 << 0x1b < 0) {
    input_seq_print_bitmap(param_1,&DAT_c077acb0,param_2 + -0x240,7);
    iVar4 = *piVar3;
  }
  else {
    iVar4 = *piVar3;
  }
  if (iVar4 << 0xe < 0) {
    input_seq_print_bitmap(param_1,&DAT_c077acb4,param_2 + -0x23c,0xf);
    iVar4 = *piVar3;
  }
  else {
    iVar4 = *piVar3;
  }
  if (iVar4 << 0xd < 0) {
    input_seq_print_bitmap(param_1,&DAT_c077acb8,param_2 + -0x238,7);
    iVar4 = *piVar3;
  }
  else {
    iVar4 = *piVar3;
  }
  if (iVar4 << 10 < 0) {
    input_seq_print_bitmap(param_1,"FF",param_2 + -0x234,0x7f);
    iVar4 = *piVar3;
  }
  else {
    iVar4 = *piVar3;
  }
  if (iVar4 << 0x1a < 0) {
    input_seq_print_bitmap(param_1,&DAT_c077acbc,param_2 + -0x224,0xf);
  }
  seq_putc(param_1,10);
  kfree(puVar1);
  return 0;
}
