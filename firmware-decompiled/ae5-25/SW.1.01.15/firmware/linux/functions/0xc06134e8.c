// 功能：查询传感器类的 flush 回调是否存在，在 sysfs 缓冲区输出 "Flush handler exist/not exist"。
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
