// 功能：功能未能确认；可见对 getpid、blkid_probe_reset_buffers 的调用。
// 名称：FUN_0001a240
// 地址：0x1a240
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0001a240(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            int param_6)

{
  FILE *param0;
  __pid_t param2;
  uint uVar1;
  bool bVar2;

  param0 = stderr;
  if (DAT_0004f5b4 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_00019368("changing probing area: size=%llu, off=%llu -to-> size=%llu, off=%llu");
  }
  bVar2 = param_6 == 0;
  if (param_6 == 0) {
    bVar2 = param_5 < 0x168001;
  }
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  uVar1 = *(uint *)(param_1 + 0x30) & 0xfffffffb;
  *(uint *)(param_1 + 0x10) = param_5;
  *(int *)(param_1 + 0x14) = param_6;
  *(uint *)(param_1 + 0x30) = uVar1;
  if ((bVar2) && ((*(uint *)(param_1 + 0x2c) & 0xf000) != 0x2000)) {
    *(uint *)(param_1 + 0x30) = uVar1 | 4;
  }
  blkid_probe_reset_buffers(param_1);
  return 0;
}
