// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b6a2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024278
// 地址：0x24278
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00024278(undefined4 param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_c;

  local_c = param_2;
  iVar1 = FUN_0003b6a2(param_1,param_2,&local_c,4,param_1);
  if (iVar1 == 4) {
    uVar2 = 0;
    *param_3 = local_c << 0x18 | (local_c >> 8 & 0xff) << 0x10 | (local_c >> 0x10 & 0xff) << 8 |
               local_c >> 0x18;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
