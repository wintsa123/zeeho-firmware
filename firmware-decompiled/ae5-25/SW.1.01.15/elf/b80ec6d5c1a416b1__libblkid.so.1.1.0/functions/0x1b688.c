// 功能：实现 blkid_do_probe：处理相关业务逻辑；调用 getpid、fprintf、FUN_00019368、FUN_0001ae28、s，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_do_probe
// 地址：0x1b688
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_do_probe(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  char *pcVar4;
  int *piVar5;

  if (*(int *)(param_1 + 0x30) << 0x1b < 0) {
    iVar2 = 1;
  }
  else {
    do {
      pFVar1 = stderr;
      piVar5 = *(int **)(param_1 + 0xa8);
      if (piVar5 == (int *)0x0) {
        if (DAT_0004f5b4 << 0x17 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
          FUN_00019368("start probe");
        }
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        piVar5 = (int *)(param_1 + 0x54);
        FUN_0001ae28(param_1,0,0,0,0);
        *(int **)(param_1 + 0xa8) = piVar5;
      }
      else {
        if (piVar5[1] == 0) {
          iVar2 = *(int *)*piVar5;
        }
        else {
          if (piVar5[4] != -1 && piVar5[4] + 1 != ((int *)*piVar5)[6]) goto LAB_0001b6de;
          iVar2 = *(int *)*piVar5;
        }
        if (2 < iVar2 + 1U) {
          if (DAT_0004f5b4 << 0x17 < 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
            FUN_00019368("end probe");
          }
          *(undefined4 *)(param_1 + 0xa8) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
          FUN_0001ae28(param_1);
          return 1;
        }
        piVar5 = (int *)((iVar2 + 1U) * 0x1c + param_1 + 0x54);
        *(int **)(param_1 + 0xa8) = piVar5;
      }
LAB_0001b6de:
      iVar2 = DAT_0004f5b4;
      piVar5[3] = 0;
      pFVar1 = stderr;
      if (iVar2 << 0x17 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
        if (piVar5[1] == 0) {
          pcVar4 = "DISABLED";
        }
        else {
          pcVar4 = "ENABLED";
        }
        FUN_00019368("chain probe %s %s (idx=%d)",*(undefined4 *)(*piVar5 + 4),pcVar4,piVar5[4]);
      }
    } while ((piVar5[1] == 0) || (iVar2 = (**(code **)(*piVar5 + 0x1c))(param_1,piVar5), iVar2 == 1)
            );
  }
  return iVar2;
}
