// 功能：初始化 HID 报告结构：按类型设置 report->type，填充 id 字段。
// 名称：hid_get_report
// 地址：0xc06054d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_get_report(int *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = (uint)*param_2;
  }
  iVar2 = param_1[uVar1 + 3];
  if ((iVar2 == 0) && (_DAT_c084b0a8 != 0)) {
    printk(&DAT_c077deb4,"drivers/hid/hid-core.c");
  }
  return iVar2;
}
