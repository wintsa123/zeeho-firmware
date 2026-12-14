// 功能：内部函数：作为内部辅助例程执行数据处理；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal_com_phy…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009b0d8
// 地址：0x9b0d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b0d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = *(char *)(*(int *)(param_1 + 0x4558) + 0x10417);
  if (cVar1 == '?') {
    uVar2 = 0xffffffc1;
  }
  else if (cVar1 == '\x7f') {
    uVar2 = 0xffffff80;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com_phycfg.c",0xb34,param_3,cVar1,
                       param_4);
    uVar2 = 0xffffff80;
  }
  return uVar2;
}
