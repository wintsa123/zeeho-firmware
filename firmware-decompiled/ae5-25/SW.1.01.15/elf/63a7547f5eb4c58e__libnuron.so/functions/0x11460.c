// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_get_next_error_library、ERR_put_error，使用字符串 "e_nuron.c"，并访问全局量 DAT_00019ee0，根据条件分支处理。
// 名称：FUN_00011460
// 地址：0x11460
// 组件：libnuron.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011460(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (DAT_00019ee0 != 0) {
    uVar1 = (*DAT_00019ee4)(param_1,param_2,*(undefined4 *)(param_3 + 0x18),
                            *(undefined4 *)(param_3 + 0x10));
    return uVar1;
  }
  if (DAT_00019edc == 0) {
    DAT_00019edc = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_00019edc,0x67,0x69,"e_nuron.c",0xc1);
  return 0;
}
