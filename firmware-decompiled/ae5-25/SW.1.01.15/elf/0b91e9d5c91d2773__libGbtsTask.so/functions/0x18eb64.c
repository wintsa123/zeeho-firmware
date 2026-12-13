// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// 名称：CsrBtSdDecodeFriendlyName
// 地址：0x18eb64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdDecodeFriendlyName(int param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  void *__dest;
  uint uVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  *param_3 = 0;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    do {
      uVar3 = uVar4 + 2 & 0xffff;
      uVar1 = CONCAT11(*(undefined1 *)(param_1 + (uVar4 + 1 & 0xffff)),
                       *(undefined1 *)(param_1 + uVar4));
      if (CONCAT11(*(undefined1 *)(param_1 + (uVar4 + 3 & 0xffff)),*(undefined1 *)(param_1 + uVar3))
          == 9 && 1 < uVar1) {
        uVar4 = uVar1 - 2 & 0xff;
        __dest = (void *)CsrPmemAlloc(uVar4 + 1);
        *param_3 = (int)__dest;
        memcpy(__dest,(void *)(param_1 + (uVar3 + 2 & 0xffff)),uVar4);
        *(undefined1 *)(*param_3 + uVar4) = 0;
        goto LAB_0018ebf0;
      }
      uVar4 = uVar1 + uVar3 & 0xffff;
    } while (uVar4 < param_2);
    uVar4 = 0;
  }
LAB_0018ebf0:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
