// 功能：功能未能确认；函数体调用了 FUN_0009d046。
// 名称：FUN_0008760c
// 地址：0x8760c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined * FUN_0008760c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0009d046(&DAT_000da678,0x10,"%d.%d.%d.%d",param_1 & 0xff,(param_1 & 0xffff) >> 8,
               (param_1 & 0xffffff) >> 0x10,param_1 >> 0x18,param_4);
  return &DAT_000da678;
}
