// 功能：实现 CsrBtAvDefragment：处理相关业务逻辑；调用 __stack_chk_fail、CsrPmemAlloc、memcpy、CsrPmemFree、CsrBtAvFreeFragments，操作全局量 LAB_001643a6，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvDefragment
// 地址：0x1642f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvDefragment(int *param_1,int param_2,ushort *param_3,int param_4)

{
  int iVar1;
  undefined1 *__dest;
  ushort *puVar2;
  int *piVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  piVar3 = (int *)*param_1;
  do {
    if (piVar3 == (int *)0x0) {
      __dest = (undefined1 *)0x0;
LAB_001643a6:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(__dest);
      }
      return;
    }
    if (*piVar3 == param_2) {
      *(ushort *)(piVar3 + 1) = (short)piVar3[1] + -1 + *param_3;
      __dest = (undefined1 *)CsrPmemAlloc();
      puVar2 = (ushort *)piVar3[3];
      memcpy(__dest,(void *)(*(int *)(puVar2 + 2) + 1),*puVar2 - 1);
      *__dest = **(undefined1 **)(puVar2 + 2);
      uVar4 = (uint)(ushort)(*puVar2 - 1);
      for (puVar2 = *(ushort **)(puVar2 + 4); puVar2 != (ushort *)0x0;
          puVar2 = *(ushort **)(puVar2 + 4)) {
        memcpy(__dest + uVar4,(void *)(*(int *)(puVar2 + 2) + 1),*puVar2 - 1);
        uVar4 = uVar4 + (*puVar2 - 1) & 0xffff;
      }
      memcpy(__dest + uVar4,(void *)(param_4 + 1),*param_3 - 1);
      *param_3 = *(ushort *)(piVar3 + 1);
      CsrPmemFree(param_4);
      CsrBtAvFreeFragments(param_1,param_2);
      goto LAB_001643a6;
    }
    piVar3 = (int *)piVar3[2];
  } while( true );
}
