// 功能：功能未能确认；可见对 capable、strncpy_from_user 的调用。
// 名称：sys_delete_module
// 地址：0xc04532ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sys_delete_module(undefined4 param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_54 [59];
  undefined1 uStack_19;

  iVar3 = capable(0x10);
  if ((iVar3 == 0) || (_DAT_c0840e4c != 0)) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar3 = strncpy_from_user(auStack_54,param_1,0x3b);
    if (iVar3 < 0) {
      uVar6 = 0xfffffff2;
    }
    else {
      uStack_19 = 0;
      iVar3 = mutex_lock_interruptible(&DAT_c0816d98);
      if (iVar3 == 0) {
        piVar4 = (int *)find_module(auStack_54);
        if (piVar4 == (int *)0x0) {
          uVar6 = 0xfffffffe;
        }
        else if (piVar4 + 0x54 == (int *)piVar4[0x54]) {
          if ((*piVar4 == 0) && ((piVar4[0x34] == 0 || (piVar4[0x58] != 0)))) {
            piVar5 = piVar4 + 0x59;
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              iVar3 = *piVar5 + -1;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar3;
            if (iVar3 < 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0xc0453412);
              (*pcVar1)();
            }
            if (iVar3 == 0) {
LAB_c04533b0:
              *piVar4 = 2;
              mutex_unlock(&DAT_c0816d98);
              if ((code *)piVar4[0x58] != (code *)0x0) {
                (*(code *)piVar4[0x58])();
              }
              blocking_notifier_call_chain(&DAT_c0816d80,2,piVar4);
              async_synchronize_full();
              strlcpy(&DAT_c0840e50,piVar4 + 3,0x3d);
              free_module(piVar4);
              __wake_up(&DAT_c0816da8,3,0);
              return 0;
            }
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              iVar3 = *piVar5;
              if (iVar3 == 0) goto LAB_c04533a8;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar3 + 1;
LAB_c04533a8:
            if (iVar3 == 0) goto LAB_c04533b0;
            uVar6 = 0xfffffff5;
          }
          else {
            uVar6 = 0xfffffff0;
          }
        }
        else {
          uVar6 = 0xfffffff5;
        }
        mutex_unlock(&DAT_c0816d98);
      }
      else {
        uVar6 = 0xfffffffc;
      }
    }
  }
  return uVar6;
}
