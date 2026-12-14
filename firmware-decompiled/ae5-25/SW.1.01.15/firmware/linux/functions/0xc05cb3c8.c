// 功能：显示端口连接类型字符串（unknown 或按 connect_type 查表值）。
// 名称：connect_type_show
// 地址：0xc05cb3c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void connect_type_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;
  uint uVar1;

  uVar1 = *(int *)(param_1 + 0x144) - 1;
  if (uVar1 < 3) {
    param2 = *(char **)(&UNK_c06f1dfc + uVar1 * 4);
  }
  else {
    param2 = "unknown";
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
