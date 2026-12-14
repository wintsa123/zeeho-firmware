// 功能：实现 numberOfSecurityRegister：初始化、分配或创建对象并建立所需关联；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_001ac8aa、LAB_001ac8e0，根据条件分支处理，包含循环遍历。
// 名称：numberOfSecurityRegister
// 地址：0x1ac874
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void numberOfSecurityRegister
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,char *param_5,
               char *param_6)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c;

  piVar2 = *(int **)(param_1 + 0x5f8);
  local_2c = __stack_chk_guard;
  local_38 = param_3;
  uStack_34 = param_4;
  if (piVar2 == (int *)0x0) {
    cVar4 = '\0';
    cVar3 = cVar4;
  }
  else {
    cVar3 = '\0';
    cVar4 = '\0';
    do {
      while ((iVar1 = piVar2[3], iVar1 == 0 || (*(ushort *)(iVar1 + 10) != param_2))) {
LAB_001ac8aa:
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) goto LAB_001ac8e0;
      }
      if (*(short *)(iVar1 + 0xc) == -1) {
        cVar3 = cVar3 + '\x01';
        goto LAB_001ac8aa;
      }
      iVar1 = CsrBtBdAddrEq(&local_38,iVar1 + 0x38);
      if (iVar1 == 0) goto LAB_001ac8aa;
      piVar2 = (int *)*piVar2;
      cVar4 = cVar4 + '\x01';
    } while (piVar2 != (int *)0x0);
  }
LAB_001ac8e0:
  *param_5 = cVar4;
  *param_6 = cVar3;
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
