// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42030fa0、memset、getsockname、__errno_location，根据条件分支处理，返回处理结果。
// 名称：FUN_420312a4
// 地址：0x420312a4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_420312a4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  sockaddr *__addr;
  int iVar2;
  int *piVar3;
  socklen_t local_94;
  ushort local_90 [64];

  if (-1 < (int)param_2) {
    uVar1 = FUN_42030fa0(param_1,param_3,param_4);
    if ((int)uVar1 < 1) {
      return uVar1;
    }
    if (param_2 == 0) {
      return 1;
    }
    __addr = memset(local_90,0,0x80);
    local_94 = 0x80;
    iVar2 = getsockname(param_1,__addr,&local_94);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      return -*piVar3;
    }
    if (1 < local_94) {
      return (uint)(local_90[0] == param_2);
    }
  }
  return 0xffffffea;
}
