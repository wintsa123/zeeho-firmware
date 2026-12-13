// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_00020388
// 地址：0x20388
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00020388(FILE *param_1,char *param_2)

{
  fprintf(param_1,param_2);
  driver_send_register(0);
  return 0;
}
