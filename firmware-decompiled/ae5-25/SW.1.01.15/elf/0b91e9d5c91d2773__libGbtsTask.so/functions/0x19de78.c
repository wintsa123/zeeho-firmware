// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtBdAddrEqZero、FUN_0019dc90、__stack_chk_fail，操作全局量 LAB_0019df1a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019de78
// 地址：0x19de78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019de78(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_28 = param_2;
  uStack_24 = param_3;
  iVar4 = CsrBtBdAddrEqZero(&local_28);
  uVar3 = (undefined1)param_4;
  if (iVar4 == 0) {
    returnAclConnectionElement(param_1,local_28,uStack_24,&local_20);
    uVar5 = 4;
    if ((local_20 != 0) && (*(undefined1 *)(local_20 + 0x75) = uVar3, uVar5 = 0, param_4 == 0)) {
      FUN_0019dc90(param_1,local_28,uStack_24,*(undefined1 *)(local_20 + 0x77),
                   *(undefined2 *)(local_20 + 0x66));
      uVar5 = 0;
    }
  }
  else {
    iVar4 = param_1 + 0x1dc;
    iVar7 = 0;
    *(undefined1 *)(param_1 + 0x11c) = uVar3;
    do {
      while ((iVar6 = CsrBtBdAddrEqZero(iVar4), iVar6 == 0 &&
             (*(undefined1 *)(iVar4 + 0x45) = uVar3, param_4 == 0))) {
        puVar2 = (undefined2 *)(iVar4 + 0x36);
        puVar1 = (undefined1 *)(iVar4 + 0x47);
        iVar6 = iVar7 * 0x7c;
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 0x7c;
        iVar6 = iVar6 + param_1;
        FUN_0019dc90(param_1,*(undefined4 *)(iVar6 + 0x1dc),*(undefined4 *)(iVar6 + 0x1e0),*puVar1,
                     *puVar2);
        if (iVar7 == 8) goto LAB_0019df1a;
      }
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + 0x7c;
    } while (iVar7 != 8);
LAB_0019df1a:
    uVar5 = 0;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
