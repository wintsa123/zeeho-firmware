// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：sensors_flush_show
// 地址：0xc06134e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sensors_flush_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param3;

  param3 = "not exist";
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x80) != 0) {
    param3 = "exist";
  }
  snprintf(param_3,0x1000,"Flush handler %s\n",param3);
  return;
}
