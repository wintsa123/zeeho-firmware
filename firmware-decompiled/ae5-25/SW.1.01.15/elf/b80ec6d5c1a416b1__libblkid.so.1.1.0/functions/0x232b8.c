// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022fec、FUN_0002301c、FUN_0002306c，根据条件分支处理，返回处理结果。
// 名称：FUN_000232b8
// 地址：0x232b8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000232b8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  uint local_14 [2];

  iVar1 = FUN_00022fec(param_1,auStack_1c,local_14,auStack_18);
  if (iVar1 == 0) {
    uVar2 = FUN_0002301c();
    return uVar2;
  }
  if (((local_14[0] & 8) == 0) && (*(int *)(iVar1 + 0x160) << 0x1d < 0)) {
    FUN_0002306c(param_1,4,iVar1);
    return 0;
  }
  return 1;
}
