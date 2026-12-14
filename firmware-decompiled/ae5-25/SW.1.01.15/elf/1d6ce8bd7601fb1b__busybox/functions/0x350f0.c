// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_00080458、FUN_0001c508，使用字符串 "^RhvcfLHP"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_000350f0
// 地址：0x350f0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000350f0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_2c [8];
  undefined4 local_24;

  uVar1 = FUN_000911ba(param_2,"^RhvcfLHP","recursive");
  if (((int)(uVar1 << 0x1e) < 0) || ((uVar1 & 0x61) == 1)) {
    local_24 = 0x9ed41;
  }
  else {
    local_24 = 0x9ea67;
  }
  uVar3 = (uVar1 & 1) + 8;
  piVar5 = (int *)(param_2 + DAT_000d91f4 * 4);
  uVar4 = 0;
  if ((uVar1 & 0x60) != 0) {
    uVar3 = uVar3 | 4;
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    uVar3 = uVar3 | 2;
  }
  FUN_00080458(auStack_2c,*(undefined4 *)(param_2 + DAT_000d91f4 * 4));
  while( true ) {
    piVar5 = piVar5 + 1;
    if (*piVar5 == 0) break;
    iVar2 = FUN_0001c508(*piVar5,uVar3,&LAB_00031c28_1,&LAB_00031c28_1,auStack_2c,0);
    if (iVar2 == 0) {
      uVar4 = 1;
    }
  }
  return uVar4;
}
