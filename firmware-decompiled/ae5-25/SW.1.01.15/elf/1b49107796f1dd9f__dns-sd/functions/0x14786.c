// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00014714、DNSServiceRegisterRecord，操作全局量 DAT_0002a150、DAT_0002a130，根据条件分支处理，返回处理结果。
// 名称：FUN_00014786
// 地址：0x14786
// 组件：dns-sd
// 反编译器：Ghidra 12.2

undefined4 FUN_00014786(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  short local_88 [2];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [120];

  memset(local_88,0,0x80);
  FUN_00014714(param_3,local_88);
  if (local_88[0] == 2) {
    uVar1 = DNSServiceRegisterRecord
                      (param_1,&DAT_0002a150,param_4 | 0x20,DAT_0002a130,param_2,1,1,4,auStack_84,
                       0xf0,0x1467d,param_2);
  }
  else if (local_88[0] == 10) {
    uVar1 = DNSServiceRegisterRecord
                      (param_1,&DAT_0002a150,param_4 | 0x20,DAT_0002a130,param_2,0x1c,1,0x10,
                       auStack_80,0xf0,0x1467d,param_2);
  }
  else {
    uVar1 = 0xfffefffc;
  }
  return uVar1;
}
