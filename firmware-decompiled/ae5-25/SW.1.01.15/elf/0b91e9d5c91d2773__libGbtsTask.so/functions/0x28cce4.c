// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtUtilBllGetNofEntriesEx、FUN_0028c928、memcmp、CsrBtUtilSdrGetServiceHandle、CsrBtUtilBllGetEntryPtrFromIndexEx，操作全局量 LAB_0028cd74，根据条件分支处理，包含循环遍历。
// 名称：FUN_0028cce4
// 地址：0x28cce4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028cce4(int param_1,int param_2,int param_3,void *param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_60;
  undefined1 auStack_40 [2];
  undefined1 auStack_3e [2];
  undefined1 auStack_3c [2];
  undefined2 local_3a;
  int local_38;
  int local_34;
  void *local_30;
  int local_2c;

  uVar4 = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = __stack_chk_guard;
  local_30 = (void *)0x0;
  if ((param_1 == 0) || (uVar1 = CsrBtUtilBllGetNofEntriesEx(), uVar1 == 0)) {
    local_60 = 0;
  }
  else {
    local_60 = 0;
    do {
      iVar2 = FUN_0028c928(param_1,uVar4,param_2,&local_34,&local_30,auStack_40,auStack_3e,
                           auStack_3c);
      if (iVar2 == 1) {
        if (param_2 == 2) {
          if (local_34 == param_3) goto LAB_0028cd74;
        }
        else if ((param_2 == 4) && (iVar2 = memcmp(param_4,local_30,4), iVar2 == 0)) {
LAB_0028cd74:
          iVar2 = CsrBtUtilSdrGetServiceHandle(param_1,uVar4,&local_38);
          if ((iVar2 == 1) &&
             (((local_38 == 0 &&
               (piVar3 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,uVar4),
               piVar3 != (int *)0x0)) && (iVar2 = *piVar3, iVar2 != 0)))) {
            local_3a = 0;
            *(undefined4 *)(iVar2 + 0xe) = param_5;
            *(undefined2 *)(iVar2 + 4) = 0;
            *(undefined2 *)(iVar2 + 6) = 0;
            *(undefined2 *)(iVar2 + 8) = 0;
            local_60 = 1;
            uVar4 = uVar1;
          }
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_60);
  }
  return;
}
