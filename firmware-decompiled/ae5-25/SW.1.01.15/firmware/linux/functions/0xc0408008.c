// 功能：安装虚拟化入口桩并查询处理器类型；后续间接跳转未完全解析。
// 名称：FUN_c0408008
// 地址：0xc0408008
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0xc0408026) */

void FUN_c0408008(void)

{
  int unaff_r5;
  undefined4 in_cr0;

  __hyp_stub_install();
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr0);
  __lookup_processor_type();
  if (unaff_r5 != 0) {
    FUN_c04081a8();
    FUN_c0408160();
    FUN_c0408088();
                    /* WARNING: Could not recover jumptable at 0xc0408078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*(int *)(unaff_r5 + 0x10) + unaff_r5))();
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
