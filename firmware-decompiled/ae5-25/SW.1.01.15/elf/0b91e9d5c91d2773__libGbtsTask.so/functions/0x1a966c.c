// 功能：功能未能确认；可见释放内存、分配内存的操作。
// 名称：CsrBtCmL2caConftabInit
// 地址：0x1a966c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabInit(undefined4 *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;

  iVar2 = __stack_chk_guard;
  uVar4 = *param_1;
  *param_2 = 0;
  CsrPmemFree(uVar4);
  pvVar5 = (void *)CsrPmemAlloc(100);
  pvVar5 = memset(pvVar5,0,100);
  uVar1 = *param_2;
  *param_1 = pvVar5;
  iVar3 = __stack_chk_guard;
  *param_2 = uVar1 + 1;
  *(undefined2 *)((int)pvVar5 + (uint)uVar1 * 2) = 0x8000;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
