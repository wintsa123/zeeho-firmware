// 功能：功能未能确认；可见对 get_global_config、AT_INDICATE 的调用。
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
