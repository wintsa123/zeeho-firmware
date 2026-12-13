// 功能：功能未能确认；可见对 getpid、blkid_new_probe 的调用。
// 名称：FUN_00019458
// 地址：0x19458
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00019458(undefined4 *param_1)

{
  FILE *param0;
  undefined4 *puVar1;
  __pid_t param2;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  param0 = stderr;
  if (param_1 != (undefined4 *)0x0) {
    if (DAT_0004f5b4 << 0x17 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_00019368("allocate a probe clone");
    }
    puVar1 = (undefined4 *)blkid_new_probe();
    if (puVar1 != (undefined4 *)0x0) {
      uVar5 = param_1[3];
      uVar4 = param_1[0xc];
      uVar2 = *param_1;
      uVar3 = param_1[10];
      puVar1[2] = param_1[2];
      puVar1[3] = uVar5;
      uVar5 = param_1[6];
      uVar6 = param_1[7];
      uVar7 = param_1[4];
      uVar8 = param_1[5];
      *puVar1 = uVar2;
      puVar1[6] = uVar5;
      puVar1[7] = uVar6;
      uVar2 = param_1[8];
      uVar5 = param_1[9];
      puVar1[4] = uVar7;
      puVar1[5] = uVar8;
      puVar1[0xc] = uVar4 & 0xfffffffd;
      puVar1[10] = uVar3;
      puVar1[8] = uVar2;
      puVar1[9] = uVar5;
      puVar1[0x2d] = param_1;
    }
  }
  return;
}
