// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_001970da，根据条件分支处理，包含循环遍历。
// 名称：FUN_00197044
// 地址：0x197044
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00197044(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0xe) {
LAB_001970da:
    uVar3 = 1;
  }
  else {
    iVar7 = param_3 + 0xc;
    do {
      if (*(int *)(iVar7 + 8) != 0) {
        for (piVar6 = (int *)*param_2; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          if ((int *)param_3 != piVar6) {
            iVar5 = (int)(piVar6 + 3);
            do {
              if ((*(int *)(iVar5 + 8) != 0) &&
                 (cVar1 = *(char *)(iVar5 + -8), cVar1 == *(char *)(iVar7 + -8))) {
                if (cVar1 == '\x01') {
                  if ((*(short *)(iVar7 + -6) == *(short *)(iVar5 + -6)) &&
                     (*(short *)(iVar7 + -4) == *(short *)(iVar5 + -4))) goto LAB_001970da;
                }
                else if (cVar1 == '\0') {
                  if (*(short *)(iVar7 + -6) == *(short *)(iVar5 + -6)) goto LAB_001970da;
                }
                else if ((((cVar1 == '\x02') && (*(short *)(iVar7 + -6) == *(short *)(iVar5 + -6)))
                         && (*(short *)(iVar7 + -4) == *(short *)(iVar5 + -4))) &&
                        (iVar4 = CsrBtBdAddrEq(iVar7,iVar5), iVar4 != 0)) goto LAB_001970da;
              }
              iVar5 = iVar5 + 0x14;
            } while ((int *)iVar5 != piVar6 + 0x17);
          }
        }
      }
      iVar7 = iVar7 + 0x14;
    } while (iVar7 != param_3 + 0x5c);
    uVar3 = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
