// 功能：sysfs name 属性读取：通过 scnprintf 返回输入设备名称。
// 名称：input_dev_show_name
// 地址：0xc05e5200
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_dev_show_name(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(param_1 + -0x188);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_c07556d8;
  }
  scnprintf(param_3,0x1000,"%s\n",puVar1);
  return;
}
