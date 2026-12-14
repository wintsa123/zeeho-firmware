// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00092ef6、FUN_0008a0a4，读写参数对象字段。
// 名称：FUN_00093424
// 地址：0x93424
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00093424(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_00092ef6(*(undefined4 *)(param_1 + 0x4c));
  FUN_00092ef6(*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_0008a0a4(param_1 + 0x88,1,extraout_r2,0,param_4);
}
