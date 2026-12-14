// 功能：实现 __wctomb_chk：处理相关业务逻辑；调用 coprocessor_movefromRt、__chk_fail、wcrtomb，操作全局量 DAT_41e6457c，根据条件分支处理。
// 名称：__wctomb_chk
// 地址：0x41e11ce0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wctomb_chk(char *param_1,wchar_t param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (param_3 < *(uint *)(*(int *)*puVar1 + 0x58)) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  wcrtomb(param_1,param_2,(mbstate_t *)&DAT_41e6457c);
  return;
}
