// 功能：实现 rtw_find_same_network：查询、读取或获取所需数据；调用 _rtw_find_same_network、__local_bh_enable_ip，根据条件分支处理，返回处理结果。
// 名称：rtw_find_same_network
// 地址：0x27178
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_find_same_network(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_10;

  if (param_2 == 0 || param_1 == 0) {
    uVar1 = 0;
  }
  else {
    *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
    uStack_10 = param_4;
    uVar1 = _rtw_find_same_network();
    __local_bh_enable_ip(0x2719e,0x200);
  }
  return uVar1;
}
