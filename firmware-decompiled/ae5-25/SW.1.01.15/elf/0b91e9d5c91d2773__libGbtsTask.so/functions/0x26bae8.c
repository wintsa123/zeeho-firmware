// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、tbdaddr_eq、CsrPmemFree，操作全局量 LAB_0026bb28，根据条件分支处理，包含循环遍历。
// 名称：FUN_0026bae8
// 地址：0x26bae8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026bae8(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  piVar1 = (int *)smcb;
  piVar2 = (int *)smcb._0_4_;
  do {
    if (piVar2 == (int *)0x0) {
      iVar4 = 0;
LAB_0026bb28:
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar4);
      }
      return;
    }
    iVar4 = tbdaddr_eq(param_1,piVar2[1] + 4);
    if ((iVar4 != 0) && (iVar4 = piVar2[1], *(byte *)(iVar4 + 0x12) == param_2)) {
      *piVar1 = *piVar2;
      CsrPmemFree(piVar2);
      goto LAB_0026bb28;
    }
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  } while( true );
}
