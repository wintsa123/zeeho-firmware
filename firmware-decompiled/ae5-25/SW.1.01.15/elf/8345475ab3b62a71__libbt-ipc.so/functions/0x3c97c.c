// 功能：查询软件版本命令：把全局配置中的版本字符串按 "<版本>,V6.2.8" 格式经 AT_INDICATE(3) 输出。
// 名称：cmdQuerySWVer
// 地址：0x3c97c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 cmdQuerySWVer(void)

{
  undefined4 uVar1;

  uVar1 = get_global_config(2);
  AT_INDICATE(3,"%s,V%u.%u.%u\r\n",uVar1,6,2,8);
  return 0x50;
}
