// 功能：实现 rfc_channel_destroy：清理、释放相关资源或注销对象；调用 FUN_0027f27c、CsrPmemFree、CsrMblkDestroy、__stack_chk_fail，操作全局量 LAB_0027f7c6，根据条件分支处理，包含循环遍历。
// 名称：rfc_channel_destroy
// 地址：0x27f78c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_channel_destroy(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    piVar4 = (int *)*param_2;
    if (piVar4 == piVar2) {
LAB_0027f7c6:
      *param_1 = *piVar4;
      FUN_0027f27c(piVar4);
      if (*(char *)((int)piVar4 + 7) != '\0') {
        CsrPmemFree(piVar4[0x13]);
        CsrPmemFree(piVar4[0x15]);
        CsrPmemFree(piVar4[0x16]);
        piVar2 = (int *)piVar4[0x17];
        if (piVar2 != (int *)0x0) {
          do {
            piVar4[0x17] = *piVar2;
            if (piVar2[1] != 0) {
              CsrMblkDestroy();
            }
            CsrPmemFree(piVar2);
            piVar2 = (int *)piVar4[0x17];
          } while (piVar2 != (int *)0x0);
          piVar4[0x17] = 0;
        }
      }
      CsrPmemFree(piVar4);
      *param_2 = 0;
    }
    else {
      while (piVar3 = (int *)*piVar2, piVar3 != (int *)0x0) {
        if (piVar3 == piVar4) {
          param_1 = piVar2;
          goto LAB_0027f7c6;
        }
        piVar2 = piVar3;
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
