// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f2c、FUN_00042048，使用字符串 "ssl/statem/extensions_clnt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d494
// 地址：0x3d494
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d494(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(uint *)(param_1 + 0x4e8) & 0x80000) == 0) {
    iVar1 = FUN_00023f2c(param_2,0x16,2);
    if ((iVar1 == 0) || (iVar1 = FUN_00023f2c(param_2,0,2), iVar1 == 0)) {
      FUN_00042048(param_1,0x50,0x1d5,0x44,"ssl/statem/extensions_clnt.c",0x1cd);
      return 0;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
