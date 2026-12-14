// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcmp、core_str2uint、memset、memcpy，使用字符串 "Content-Length"，并访问全局量 LAB_00036f52，根据条件分支处理。
// 名称：FUN_00036f30
// 地址：0x36f30
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00036f30(int *param_1,int *param_2,int param_3)

{
  size_t sVar1;
  void *__s;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar3;

  UNRECOVERED_JUMPTABLE = (code *)param_1[0x1c];
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    iVar2 = *param_2;
    if (iVar2 == 1) {
      pcVar3 = (char *)param_2[1];
      sVar1 = strlen(pcVar3);
      if ((sVar1 == 0xe) && (iVar2 = memcmp(pcVar3,"Content-Length",0xe), iVar2 == 0)) {
        pcVar3 = (char *)param_2[2];
        sVar1 = strlen(pcVar3);
        core_str2uint(pcVar3,sVar1 & 0xff,param_3 + 0xc);
      }
      UNRECOVERED_JUMPTABLE = (code *)param_1[0x1c];
      iVar2 = param_1[0x1e];
LAB_00036f52:
                    /* WARNING: Could not recover jumptable at 0x00036f56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,iVar2);
      return;
    }
    if (iVar2 == 2) {
      __s = (void *)(**(code **)*param_1)(param_2[2] + 1 + *(int *)(param_3 + 8),&DAT_00038ed1);
      if (__s != (void *)0x0) {
        memset(__s,0,param_2[2] + 1 + *(int *)(param_3 + 8));
        if (*(void **)(param_3 + 4) != (void *)0x0) {
          memcpy(__s,*(void **)(param_3 + 4),*(size_t *)(param_3 + 8));
          (**(code **)(*param_1 + 4))(*(undefined4 *)(param_3 + 4));
        }
        memcpy((void *)(*(int *)(param_3 + 8) + (int)__s),(void *)param_2[1],param_2[2]);
        iVar2 = param_2[2];
        *(void **)(param_3 + 4) = __s;
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + iVar2;
      }
    }
    else if (iVar2 == 0) {
      iVar2 = param_1[0x1e];
      goto LAB_00036f52;
    }
  }
  return;
}
