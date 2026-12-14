// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022fec、FUN_0002301c、FUN_0002306c，根据条件分支处理，返回处理结果。
// 名称：FUN_00023220
// 地址：0x23220
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00023220(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;
  uint local_18;
  uint auStack_14 [2];

  iVar1 = FUN_00022fec(param_1,&local_1c,auStack_14,&local_18);
  if (iVar1 == 0) {
    uVar2 = FUN_0002301c();
    return uVar2;
  }
  if (local_1c << 0x1d < 0) {
    if ((auStack_14[0] & 0xffffffe9) == 0 && (local_18 & 0xfffffff8) == 0) {
      FUN_0002306c(param_1,3,iVar1);
      return 0;
    }
  }
  return 1;
}
