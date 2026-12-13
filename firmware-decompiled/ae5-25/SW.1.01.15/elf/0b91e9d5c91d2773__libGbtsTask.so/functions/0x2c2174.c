// 功能：功能未能确认；可见对 CsrCmnListInit 的调用。
// 名称：CsrBtGenericSrvAppInitInstanceData
// 地址：0x2c2174
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c2166) */

void CsrBtGenericSrvAppInitInstanceData(void *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  memset(param_1,0,0x4c);
  *(undefined4 *)((int)param_1 + 0x2c) = 0xff;
  CsrCmnListInit((int)param_1 + 0x34,0,&DAT_002c1fbd,&DAT_002c2001);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
