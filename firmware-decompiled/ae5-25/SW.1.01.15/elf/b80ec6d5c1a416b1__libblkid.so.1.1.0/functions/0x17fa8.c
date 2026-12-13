// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：blkid_probe_all_new
// 地址：0x17fa8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_all_new(undefined4 param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  __pid_t _Var3;

  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x16 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","PROBE");
    FUN_00016e68("Begin blkid_probe_all_new()");
  }
  uVar2 = FUN_00017420(param_1,1);
  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x16 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","PROBE");
    FUN_00016e68("End blkid_probe_all_new() [rc=%d]",uVar2);
    return uVar2;
  }
  return uVar2;
}
