// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 calloc、MakeDomainLabelFromLiteralString、MakeDomainNameFromDNSNameString、mDNS_RegisterService、printf，使用字符串 "%s: Registered service %d, name "%s", type "%…"，并访问全局量 DAT_003635dc，根据条件分支处理。
// 名称：FUN_0014650c
// 地址：0x14650c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0014650c(char *param_1,char *param_2,char *param_3,undefined4 param_4,uint param_5)

{
  int param2;
  void *__ptr;
  int iVar1;
  undefined4 in_stack_fffffd68;
  undefined2 uVar2;
  undefined1 auStack_268 [64];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];

  uVar2 = (undefined2)((uint)in_stack_fffffd68 >> 0x10);
  __ptr = calloc(0xdd0,1);
  MakeDomainLabelFromLiteralString(auStack_268,param_1);
  MakeDomainNameFromDNSNameString(auStack_228,param_2);
  MakeDomainNameFromDNSNameString(auStack_128,param_3);
  iVar1 = mDNS_RegisterService
                    (&DAT_003635dc,__ptr,auStack_268,auStack_228,auStack_128,0,
                     CONCAT22(uVar2,(ushort)(param_5 >> 8) & 0xff | (ushort)((param_5 & 0xff) << 8))
                     ,&DAT_003634b0,param_4,0,0,0,&LAB_00146484_1,__ptr,0);
  param2 = DAT_003635b8;
  if (iVar1 == 0) {
    *(int *)((int)__ptr + 0xdcc) = DAT_003635b8;
    DAT_003635b8 = DAT_003635b8 + 1;
    *(void **)((int)__ptr + 0xdc8) = DAT_003634ac;
    DAT_003634ac = __ptr;
    printf("%s: Registered service %d, name \"%s\", type \"%s\", domain \"%s\",  port %ld\n",
           "mDNSResponderPosix",param2,param_1,param_2,param_3,param_5);
    return 0;
  }
  free(__ptr);
  return iVar1;
}
