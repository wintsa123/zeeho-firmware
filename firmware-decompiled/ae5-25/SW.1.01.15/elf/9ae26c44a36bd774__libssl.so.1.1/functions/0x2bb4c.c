// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000366b8，操作全局量 DAT_000727fc、DAT_000729bc，根据条件分支处理。
// 名称：FUN_0002bb4c
// 地址：0x2bb4c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002bb4c(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_50 [12];
  undefined4 local_44;

  local_44 = param_1;
  iVar1 = FUN_000366b8(auStack_50,&DAT_000727fc,5);
  if ((iVar1 == 0) && (iVar1 = FUN_000366b8(auStack_50,&DAT_000729bc,0xa4), iVar1 == 0)) {
    FUN_000366b8(auStack_50,&DAT_0007293c,2);
  }
  return;
}
