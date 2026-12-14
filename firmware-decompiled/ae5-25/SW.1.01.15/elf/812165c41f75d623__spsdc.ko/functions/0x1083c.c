// 功能：实现 config_bus_width_show：处理相关业务逻辑；调用 sprintf，使用字符串 "*bus_width: %d "，根据条件分支处理，读写参数对象字段。
// 名称：config_bus_width_show
// 地址：0x1083c
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 config_bus_width_show(int param_1,char *param_2)

{
  char cVar1;
  int param2;

  cVar1 = *(char *)(*(int *)(param_1 + 0x28) + 0x1a1);
  if (cVar1 == '\x02') {
    param2 = 4;
  }
  else if (cVar1 == '\x03') {
    param2 = 8;
  }
  else {
    param2 = 1;
  }
  sprintf(param_2,"*bus_width: %d\n",param2);
  return 0xe;
}
