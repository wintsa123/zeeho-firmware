// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f91a4
// 地址：0xf91a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

ushort FUN_000f91a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  if (DAT_00057fe6 < param_4) {
    DAT_00057fe6 = FUN_000f8dec(param_1,param_2,param_4,(uint)DAT_00057fe6,0x14,param_3,
                                &DAT_00057fc8);
  }
  if (param_4 <= DAT_00057fe6) {
    FUN_000f9088(param_1,&DAT_00057fd8,param_3);
  }
  return DAT_00057fe6;
}
