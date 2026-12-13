// 功能：功能未能确认；可见对 panic 的调用。
// 名称：jent_panic
// 地址：0xc0516c08
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_panic(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    /* WARNING: Subroutine does not return */
  panic("%s",param_1,param_3,param_4,param_4);
}
