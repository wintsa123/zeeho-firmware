// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031684、FUN_00014128、FUN_00011e38、FUN_0001bf40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000264d0
// 地址：0x264d0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000264d0(int param_1)

{
  int iVar1;
  char local_288;
  undefined1 auStack_287 [63];
  char local_248;
  undefined1 auStack_247 [63];
  undefined1 auStack_208 [256];
  undefined1 auStack_108 [256];

  if (*(char *)(param_1 + 0x2add) == '\x01') {
    FUN_00031684(*(undefined4 *)(param_1 + 0x3230),&local_288,auStack_208,auStack_108);
    FUN_00014128(param_1,&local_248);
    if ((local_248 != local_288) || (iVar1 = FUN_00011e38(auStack_287,auStack_247), iVar1 == 0)) {
      *(undefined1 *)(param_1 + 0x2add) = 2;
      FUN_0001bf40(param_1,param_1 + 0x2ae8,1);
    }
  }
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(param_1,0xfffeff01);
  }
  return;
}
