// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、strtol、snprintf、strcmp，使用字符串 "cpu%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001202c
// 地址：0x1202c
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001202c(int param_1,char *param_2)

{
  size_t sVar1;
  uint param3;
  int iVar2;
  uint uVar3;
  char acStack_38 [36];

  sVar1 = strlen(param_2);
  if (3 < sVar1) {
    param3 = strtol(param_2 + 3,(char **)0x0,10);
    snprintf(acStack_38,0x20,"cpu%d",param3);
    iVar2 = strcmp(acStack_38,param_2);
    if ((iVar2 == 0) && (uVar3 = param3 >> 5, param3 < 0x100)) {
      if (*(int *)(param_1 + 0x140) < (int)uVar3) {
        *(uint *)(param_1 + 0x140) = uVar3;
      }
      param_1 = param_1 + uVar3 * 4;
      *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 1 << (param3 & 0x1f);
    }
  }
  return 0;
}
