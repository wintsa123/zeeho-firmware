// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recv、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b354
// 地址：0x1b354
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b354(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_20;

  if (param_3 < 0) {
    return 0x192fa3ad;
  }
  iVar1 = -(param_3 + param_2 + 7U & 0xfffffff8);
  uStack_20 = param_4;
  sVar2 = recv(*(int *)(param_1 + 8),(void *)((int)&uStack_20 + iVar1),param_3 + param_2,2);
  if (sVar2 == -1) {
    piVar4 = __errno_location();
    if (*piVar4 == 0xb) {
      return 0x192fa3b5;
    }
    uVar3 = errno2result();
    return uVar3;
  }
  if (sVar2 == 0) {
    uVar3 = 0x192fa3c8;
  }
  else {
    if (sVar2 < param_3) {
      return 0x192fa3b5;
    }
    (*direct_memcpy)(param_4,(int)&uStack_20 + param_3 + iVar1,sVar2 - param_3);
    if (param_5 != (int *)0x0) {
      *param_5 = sVar2 - param_3;
      return 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}
