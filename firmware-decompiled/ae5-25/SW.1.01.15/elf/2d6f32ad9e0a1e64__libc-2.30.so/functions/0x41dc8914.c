// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _dl_addr、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e62ed0、LAB_41dc8946，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc8914
// 地址：0x41dc8914
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dc8914(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = _dl_addr(param_1,param_2,0);
  if (iVar1 == 0) {
    param_2 = 0;
  }
  do {
    ExclusiveAccess(0x41e62ed0);
    bVar2 = DAT_41e62ed0 == 0;
    if (!bVar2) goto LAB_41dc8946;
    bVar2 = (bool)hasExclusiveAccess(0x41e62ed0);
  } while (!bVar2);
  DAT_41e62ed0 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41dc8946:
  if (!bVar2) {
    FUN_41dc3328();
  }
  return param_2;
}
