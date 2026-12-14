// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004b928、nla_memcpy，操作全局量 DAT_00072230，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043fbc
// 地址：0x43fbc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00043fbc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  iVar1 = FUN_0004b928(auStack_28,7,param_1,&DAT_00072230);
  if (-1 < iVar1) {
    nla_memcpy(param_2,local_24,0x14);
    nla_memcpy(param_2 + 0x14,local_14,0xc);
    nla_memcpy(param_2 + 0x20,local_20,0xc);
    nla_memcpy(param_2 + 0x34,local_1c,0xc);
    nla_memcpy(param_2 + 0x2c,local_18,8);
    nla_memcpy(param_2 + 0x40,local_c,4);
    iVar1 = 0;
  }
  return iVar1;
}
