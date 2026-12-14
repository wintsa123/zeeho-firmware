// 功能：实现 blkid_do_fullprobe：处理相关业务逻辑；调用 getpid、fprintf、FUN_00019368、FUN_0001ae28，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_do_fullprobe
// 地址：0x1ba70
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint blkid_do_fullprobe(int param_1)

{
  FILE *pFVar1;
  uint uVar2;
  __pid_t _Var3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int extraout_r3;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  char *local_2c;

  pFVar1 = stderr;
  if ((*(uint *)(param_1 + 0x30) & 0x10) != 0) {
    return 1;
  }
  if ((int)(DAT_0004f5b4 << 0x17) < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
    FUN_00019368("start probe");
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  pcVar10 = (char *)0x0;
  uVar11 = 0;
  piVar7 = (int *)(param_1 + 0x54);
  FUN_0001ae28(param_1);
  local_2c = "LOWPROBE";
  iVar8 = 0;
  do {
    uVar2 = DAT_0004f5b4;
    *(int **)(param_1 + 0xa8) = piVar7;
    iVar6 = uVar2 << 0x17;
    piVar7[3] = 0;
    pFVar1 = stderr;
    if (iVar6 < 0) {
      _Var3 = getpid();
      pcVar10 = local_2c;
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      pcVar5 = "ENABLED";
      if (piVar7[1] == 0) {
        pcVar5 = "DISABLED";
      }
      FUN_00019368("chain fullprobe %s: %s",*(undefined4 *)(*piVar7 + 4),pcVar5,piVar7[1],pcVar10,
                   uVar11);
      iVar6 = extraout_r3;
    }
    piVar4 = piVar7;
    if (piVar7[1] != 0) {
      piVar7[4] = -1;
      uVar9 = (**(code **)(*piVar7 + 0x1c))(param_1,piVar7,*(code **)(*piVar7 + 0x1c),iVar6,pcVar10)
      ;
      piVar4 = (int *)((ulonglong)uVar9 >> 0x20);
      uVar2 = (uint)uVar9;
      piVar7[4] = -1;
      pFVar1 = stderr;
      if ((int)uVar2 < 0) {
        if ((DAT_0004f5b4 & 0x100) == 0) {
          *(undefined4 *)(param_1 + 0xa8) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
          FUN_0001ae28(param_1,piVar4,0,0,0,0);
          return uVar2;
        }
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
        FUN_00019368("end probe");
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        FUN_0001ae28(param_1);
        return uVar2;
      }
      if (uVar2 == 0) {
        iVar8 = iVar8 + 1;
      }
    }
    pFVar1 = stderr;
    piVar7 = piVar7 + 7;
  } while (piVar7 != (int *)(param_1 + 0xa8));
  if ((DAT_0004f5b4 & 0x100) == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    FUN_0001ae28(param_1,piVar4,0,0,0,0);
  }
  else {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
    FUN_00019368("end probe");
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    FUN_0001ae28(param_1);
  }
  return (uint)(iVar8 == 0);
}
