// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f2c、FUN_00042048，使用字符串 "ssl/statem/statem_dtls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000472d8
// 地址：0x472d8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000472d8(int *param_1,undefined4 param_2)

{
  int iVar1;

  if (*param_1 == 0x100) {
    iVar1 = param_1[0x20];
    *(short *)(iVar1 + 0x10a) = *(short *)(iVar1 + 0x10a) + 1;
    iVar1 = FUN_00023f2c(param_2,*(undefined2 *)(iVar1 + 0x108),2);
    if (iVar1 == 0) {
      FUN_00042048(param_1,0x50,0x173,0x44,"ssl/statem/statem_dtls.c",0x394);
      return 0;
    }
  }
  return 1;
}
