// 功能：实现 blkid_probe_filter_partitions_type：处理相关业务逻辑；调用 FUN_000198e0、strcmp、getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_00019a56，根据条件分支处理。
// 名称：blkid_probe_filter_partitions_type
// 地址：0x1f8ac
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_filter_partitions_type(int param_1,uint param_2,int *param_3)

{
  FILE *__stream;
  int iVar1;
  int iVar2;
  __pid_t _Var3;
  undefined4 uVar4;
  char *__s2;
  int iVar5;
  int *piVar6;
  char *__s1;
  undefined4 *puVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  uint uVar10;
  char *pcVar11;

  iVar1 = FUN_000198e0(param_1,2,1);
  if (iVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x8c) + 0x18);
    if (iVar5 != 0) {
      puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x8c) + 0x14);
      pcVar11 = (char *)*param_3;
      uVar10 = 0;
      puVar8 = puVar7;
      do {
        puVar9 = puVar8 + 1;
        if (pcVar11 != (char *)0x0) {
          __s1 = *(char **)*puVar8;
          __s2 = pcVar11;
          piVar6 = param_3;
          do {
            iVar2 = strcmp(__s1,__s2);
            if (iVar2 == 0) {
              if ((param_2 & 1) == 0) goto LAB_00019a56;
              goto LAB_00019a42;
            }
            piVar6 = piVar6 + 1;
            __s2 = (char *)*piVar6;
          } while (__s2 != (char *)0x0);
        }
        if ((param_2 & 2) != 0) {
LAB_00019a42:
          *(uint *)(iVar1 + (uVar10 >> 5) * 4) =
               *(uint *)(iVar1 + (uVar10 >> 5) * 4) | 1 << (uVar10 & 0x1f);
        }
LAB_00019a56:
        uVar10 = uVar10 + 1;
        puVar8 = puVar9;
      } while (puVar7 + iVar5 != puVar9);
    }
    __stream = stderr;
    uVar4 = 0;
    if ((DAT_0004f5b4 & 0x100) != 0) {
      _Var3 = getpid();
      fprintf(__stream,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      FUN_00019368("%s: a new probing type-filter initialized",
                   *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4));
      return 0;
    }
  }
  return uVar4;
}
