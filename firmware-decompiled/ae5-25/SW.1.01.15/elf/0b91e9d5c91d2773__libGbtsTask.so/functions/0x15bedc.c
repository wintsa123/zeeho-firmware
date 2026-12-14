// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtObexCopyAuthResponse、CsrBtDigestValidate、strlen、memcmp、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_0015bedc
// 地址：0x15bedc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015bedc(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t __n;
  int iVar3;
  char *__s;
  byte local_41;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [20];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = CsrBtObexCopyAuthResponse(param_3,param_1,auStack_40,auStack_30,&local_41);
  if (iVar1 == 0) {
    uVar2 = 4;
  }
  else {
    iVar3 = *param_2;
    iVar1 = CsrBtDigestValidate(iVar3,*(undefined4 *)(iVar3 + 0x14),*(undefined2 *)(iVar3 + 0x10),
                                auStack_40);
    if (iVar1 == 0) {
      uVar2 = 6;
    }
    else {
      uVar2 = 0;
      if (*(char *)(iVar3 + 0x18) != '\0') {
        __s = *(char **)(iVar3 + 0x24);
        __n = strlen(__s);
        if (__n == local_41) {
          iVar1 = memcmp(__s,auStack_30,__n);
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = 5;
          }
        }
        else {
          uVar2 = 5;
        }
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
