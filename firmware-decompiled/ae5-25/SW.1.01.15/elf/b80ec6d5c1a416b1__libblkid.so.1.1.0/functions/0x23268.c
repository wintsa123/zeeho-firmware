// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022fec、FUN_0002301c、FUN_0002306c，根据条件分支处理，返回处理结果。
// 名称：FUN_00023268
// 地址：0x23268
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00023268(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [4];
  uint local_18;
  uint local_14 [2];

  iVar1 = FUN_00022fec(param_1,auStack_1c,local_14,&local_18);
  if (iVar1 == 0) {
    uVar2 = FUN_0002301c();
    return uVar2;
  }
  if ((-1 < (int)(local_14[0] << 0x1c)) &&
     ((local_14[0] & 0xffffffe9) != 0 || (local_18 & 0xfffffff8) != 0)) {
    if ((*(uint *)(iVar1 + 0x160) & 4) == 0) {
      FUN_0002306c(param_1,4,iVar1);
      return 0;
    }
  }
  return 1;
}
