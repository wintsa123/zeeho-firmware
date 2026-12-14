// 功能：Android 配置 idProduct sysfs 显示：把全局 DAT_c082ab4e 以 4 位十六进制加换行格式化到缓冲并返回长度 5。
// 名称：idProduct_show
// 地址：0xc05df230
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 idProduct_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%04x\n",(uint)DAT_c082ab4e);
  return 5;
}
