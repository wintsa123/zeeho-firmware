// 功能：sysfs uniq 属性读取：通过 scnprintf 返回输入设备唯一标识字符串（缺省为空）。
// 名称：input_dev_show_uniq
// 地址：0xc05e51b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_dev_show_uniq(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(param_1 + -0x180);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_c07556d8;
  }
  scnprintf(param_3,0x1000,"%s\n",puVar1);
  return;
}
