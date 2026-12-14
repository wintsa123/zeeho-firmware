// 功能：实现 rtw_camctl_clr_flags：处理相关业务逻辑；调用 __local_bh_enable_ip，读写参数对象字段。
// 名称：rtw_camctl_clr_flags
// 地址：0x3e170
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_camctl_clr_flags(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  *(uint *)(*(int *)(param_1 + 0x14) + 0x348) =
       *(uint *)(*(int *)(param_1 + 0x14) + 0x348) & ~param_2;
  uStack_8 = param_4;
  __local_bh_enable_ip(0x3e192,0x200);
  return;
}
