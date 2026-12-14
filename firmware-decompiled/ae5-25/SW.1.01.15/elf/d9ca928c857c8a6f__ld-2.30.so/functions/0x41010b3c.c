// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100bef4、FUN_41012038，使用字符串 "Inconsistency detected by ld.so: %s: %u: %s%s…"，并访问全局量 DAT_4101654c，根据条件分支处理。
// 名称：FUN_41010b3c
// 地址：0x41010b3c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41010b3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 *puVar1;

  if (param_4 == (undefined1 *)0x0) {
    param_4 = &DAT_4101654c;
    puVar1 = &DAT_4101654c;
  }
  else {
    puVar1 = &DAT_41017d04;
  }
  FUN_4100bef4(2,"Inconsistency detected by ld.so: %s: %u: %s%sAssertion `%s\' failed!\n",param_2,
               param_3,param_4,puVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0x7f);
}
