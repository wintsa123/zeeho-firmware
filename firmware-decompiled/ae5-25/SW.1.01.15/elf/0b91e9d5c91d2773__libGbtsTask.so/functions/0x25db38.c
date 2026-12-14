// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0025da88、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0025db98，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025db38
// 地址：0x25db38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025db38(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    FUN_0025da88(piVar4 + 5);
    if (param_2 << 0x1f < 0) {
      iVar3 = *param_1;
      puVar2 = *(undefined4 **)(iVar3 + 0x30);
      while (puVar2 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar3 + 0x30) = *puVar2;
        CsrPmemFree();
        puVar2 = *(undefined4 **)(iVar3 + 0x30);
      }
    }
    if ((short)piVar4[6] == 0) {
      *param_1 = *piVar4;
      if (iVar1 == __stack_chk_guard) {
        CsrPmemFree(piVar4);
        return;
      }
      goto LAB_0025db98;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0025db98:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
