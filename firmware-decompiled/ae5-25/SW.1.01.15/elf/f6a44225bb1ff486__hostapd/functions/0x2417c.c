// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003add0，返回处理结果。
// 名称：FUN_0002417c
// 地址：0x2417c
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_0002417c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint local_c;
  uint uStack_8;

  local_c = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
            param_3 >> 0x18;
  uStack_8 = param_3;
  iVar1 = FUN_0003add0(param_1,param_2,&local_c,4,param_1);
  return iVar1 != 0;
}
