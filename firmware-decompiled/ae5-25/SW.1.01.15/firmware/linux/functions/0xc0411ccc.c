// 功能：功能未能确认；可见对 printk、die 的调用。
// 名称：bad_mode
// 地址：0xc0411ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void bad_mode(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_c080a5e8 != 0) {
    DAT_c080a5e8 = 0xf;
  }
  printk(&DAT_c0748d04,(&PTR_s_prefetch_abort_c06cf468)[param_2],DAT_c080a5e8,
         &PTR_s_prefetch_abort_c06cf468,param_4);
  die("Oops - bad mode",param_1,0);
  disableIRQinterrupts();
                    /* WARNING: Subroutine does not return */
  panic("bad mode");
}
