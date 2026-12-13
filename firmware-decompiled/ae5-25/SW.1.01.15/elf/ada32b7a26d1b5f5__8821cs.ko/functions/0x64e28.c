// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：rtw_sdio_f0_read
// 地址：0x64e28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_sdio_f0_read(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*(code *)**(undefined4 **)(param_1 + 0xd18))(param_1,param_2 | 0x40000,param_3,param_4,0)
  ;
  return iVar1 == 0;
}
