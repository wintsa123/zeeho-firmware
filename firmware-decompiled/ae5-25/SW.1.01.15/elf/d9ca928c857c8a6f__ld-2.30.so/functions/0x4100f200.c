// 功能：功能未能确认；可见调用方 _dl_exception_create_format。
// 名称：FUN_4100f200
// 地址：0x4100f200
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100f200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_4100bef4(2,"Fatal error: length accounting in _dl_exception_create_format\n",param_3,param_4,
               param_4);
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0x7f);
}
