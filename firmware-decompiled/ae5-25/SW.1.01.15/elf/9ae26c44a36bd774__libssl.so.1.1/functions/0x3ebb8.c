// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/statem/extensions_clnt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003ebb8
// 地址：0x3ebb8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ebb8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;

  if (1 < (uint)param_2[1]) {
    iVar2 = param_2[1] - 2;
    uVar1 = *(ushort *)*param_2;
    *param_2 = (ushort *)*param_2 + 1;
    param_2[1] = iVar2;
    if (iVar2 == 0) {
      if ((ushort)(uVar1 << 8 | uVar1 >> 8) != 0x304) {
        FUN_00042048(param_1,0x2f,0x264,0x74,"ssl/statem/extensions_clnt.c",0x6e8);
        return 0;
      }
      if (param_3 != 0x800) {
        *param_1 = 0x304;
      }
      return 1;
    }
  }
  FUN_00042048(param_1,0x32,0x264,0x9f,"ssl/statem/extensions_clnt.c",0x6dd);
  return 0;
}
