// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：XML_GetParsingStatus
// 地址：0x17e3c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_GetParsingStatus(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("status != NULL","lib/xmlparse.c",0x726,"XML_GetParsingStatus");
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1e4);
  *param_2 = *(undefined4 *)(param_1 + 0x1e0);
  param_2[1] = uVar1;
  return;
}
