// 功能：实现 blkid_probe_filter_superblocks_type：处理相关业务逻辑；调用 FUN_000198e0、strcmp、getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_00019a56，根据条件分支处理。
// 名称：blkid_probe_filter_superblocks_type
// 地址：0x25f04
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_filter_superblocks_type(int param_1,uint param_2,int *param_3)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  undefined4 uVar3;
  char *__s2;
  int iVar4;
  int *piVar5;
  char *__s1;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  uint uVar9;
  char *pcVar10;

  iVar1 = FUN_000198e0(param_1,0,1);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x54) + 0x18);
    if (iVar4 != 0) {
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x54) + 0x14);
      pcVar10 = (char *)*param_3;
      uVar9 = 0;
      puVar7 = puVar6;
      do {
        puVar8 = puVar7 + 1;
        if (pcVar10 != (char *)0x0) {
          __s1 = *(char **)*puVar7;
          __s2 = pcVar10;
          piVar5 = param_3;
          do {
            iVar2 = strcmp(__s1,__s2);
            if (iVar2 == 0) {
              if ((param_2 & 1) == 0) goto LAB_00019a56;
              goto LAB_00019a42;
            }
            piVar5 = piVar5 + 1;
            __s2 = (char *)*piVar5;
          } while (__s2 != (char *)0x0);
        }
        if ((param_2 & 2) != 0) {
LAB_00019a42:
          *(uint *)(iVar1 + (uVar9 >> 5) * 4) =
               *(uint *)(iVar1 + (uVar9 >> 5) * 4) | 1 << (uVar9 & 0x1f);
        }
LAB_00019a56:
        uVar9 = uVar9 + 1;
        puVar7 = puVar8;
      } while (puVar6 + iVar4 != puVar8);
    }
    param0 = stderr;
    uVar3 = 0;
    if ((DAT_0004f5b4 & 0x100) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_00019368("%s: a new probing type-filter initialized",
                   *(undefined4 *)(*(int *)(param_1 + 0x54) + 4));
      return 0;
    }
  }
  return uVar3;
}
