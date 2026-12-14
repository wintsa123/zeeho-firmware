// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNS_vsnprintf、ecLog，使用字符串 "DEBUG"。
// 名称：FUN_0016c514
// 地址：0x16c514
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016c514(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_210 [516];

  iVar1 = mDNS_vsnprintf(auStack_210,0x200,param_1,param_2);
  auStack_210[iVar1] = 0;
  ecLog(0x20,2,"DEBUG","%s",auStack_210);
  return;
}
