// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977d0、FUN_00097998、av_strncasecmp，使用字符串 "<window"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c190
// 地址：0x7c190
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c190(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [160];

  FUN_000977d0(auStack_a8,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  FUN_00097998(auStack_a8,auStack_b0,7);
  iVar1 = av_strncasecmp(auStack_b0,"<window",7);
  if (iVar1 == 0) {
    uVar2 = 0x32;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
