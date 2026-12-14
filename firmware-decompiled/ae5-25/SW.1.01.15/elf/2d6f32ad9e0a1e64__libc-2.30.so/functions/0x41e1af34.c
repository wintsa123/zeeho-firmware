// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strcpy、coprocessor_movefromRt，使用字符串 "%u.%u.%u.%u"，根据条件分支处理，返回处理结果。
// 名称：FUN_41e1af34
// 地址：0x41e1af34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41e1af34(byte *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_28 [20];

  uVar1 = sprintf(acStack_28,"%u.%u.%u.%u",(uint)*param_1,(uint)param_1[1],(uint)param_1[2],
                  (uint)param_1[3]);
  if (uVar1 < param_3) {
    pcVar2 = strcpy(param_2,acStack_28);
    return pcVar2;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar3) = 0x1c;
  return (char *)0x0;
}
