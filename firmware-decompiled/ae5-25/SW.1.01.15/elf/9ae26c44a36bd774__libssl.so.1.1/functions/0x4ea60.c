// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f2c、FUN_00023fdc、FUN_00042048，使用字符串 "ssl/statem/statem_srvr.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ea60
// 地址：0x4ea60
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ea60(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00023f2c(param_2,*(undefined4 *)(param_1 + 0x538),1);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_00023fdc(param_2,*(undefined4 *)(param_1 + 0x550),*(undefined4 *)(param_1 + 0x554)
                           ,3), iVar1 == 0)) {
    FUN_00042048(param_1,0x50,0x1ee,0x44,"ssl/statem/statem_srvr.c",0x1048);
    return 0;
  }
  return 1;
}
