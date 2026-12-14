// 功能：实现 bleInit：初始化、分配或创建对象并建立所需关联；调用 spbt::RG440_BlueTooth::bleInit、__android_log_print、BleInit，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleInit
// 地址：0x215f0
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleInit() */

undefined4 spbt::RG440_BlueTooth::bleInit(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleInit",0x49f);
  BleInit();
  return 0;
}
