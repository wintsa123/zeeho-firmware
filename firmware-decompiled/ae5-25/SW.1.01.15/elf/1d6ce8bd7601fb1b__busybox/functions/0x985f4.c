// 功能：功能未能确认；函数体调用了 FUN_00084d48、FUN_000100e0。
// 名称：FUN_000985f4
// 地址：0x985f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000985f4(code *param_1,int param_2,int param_3)

{
  FUN_00084d48();
  (*param_1)(param_2,param_3,param_3 + (param_2 + 1) * 4);
                    /* WARNING: Subroutine does not return */
  FUN_000100e0();
}
