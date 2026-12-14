// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00245f58、FUN_002450a8、FUN_0009f8a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e538
// 地址：0x3e538
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003e538(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 local_528;
  undefined1 auStack_524 [252];
  undefined1 auStack_428 [512];
  short local_228 [258];

  local_528 = 0;
  memset(auStack_524,0,0xfc);
  if (0x100 < param_4) {
    FUN_00245f58();
  }
  FUN_002450a8(&local_528,auStack_428,param_2,param_3);
  iVar2 = 0;
  psVar3 = local_228;
  do {
    sVar1 = (short)iVar2;
    iVar2 = iVar2 + 1;
    *psVar3 = (short)(param_5 << 4) + sVar1;
    psVar3 = psVar3 + 1;
  } while (iVar2 != 0x100);
  if (param_5 != 0) {
    local_228[0] = 0x1000;
  }
  FUN_0009f8a8(param_1,9,param_4,&local_528,1,1,auStack_428,2,2,local_228,2,2,0);
  return;
}
