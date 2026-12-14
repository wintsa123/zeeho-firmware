// 功能：实现 blkid_probe_filter_superblocks_usage：处理相关业务逻辑；调用 FUN_000198e0、getpid、fprintf、FUN_00025854，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_00025f6e，根据条件分支处理。
// 名称：blkid_probe_filter_superblocks_usage
// 地址：0x25f10
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_filter_superblocks_usage(int param_1,uint param_2,uint param_3)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;

  iVar1 = FUN_000198e0(param_1,0,1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0x18);
    if (iVar1 != 0) {
      piVar4 = *(int **)(*(int *)(param_1 + 0x54) + 0x14);
      uVar3 = 0;
      piVar7 = piVar4 + iVar1;
LAB_00025f6e:
      do {
        piVar5 = piVar4 + 1;
        uVar8 = uVar3 >> 5;
        if ((param_3 & *(uint *)(*piVar4 + 4)) == 0) {
          uVar6 = uVar3 & 0x1f;
          if ((param_2 & 2) != 0) {
            uVar3 = uVar3 + 1;
            *(uint *)(*(int *)(param_1 + 0x68) + uVar8 * 4) =
                 1 << uVar6 | *(uint *)(*(int *)(param_1 + 0x68) + uVar8 * 4);
            piVar4 = piVar5;
            if (piVar7 == piVar5) break;
            goto LAB_00025f6e;
          }
        }
        else if ((param_2 & 1) != 0) {
          *(uint *)(*(int *)(param_1 + 0x68) + uVar8 * 4) =
               *(uint *)(*(int *)(param_1 + 0x68) + uVar8 * 4) | 1 << (uVar3 & 0x1f);
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar5;
      } while (piVar7 != piVar5);
    }
    param0 = stderr;
    uVar2 = 0;
    if ((DAT_0004f5b4 & 0x100) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_00025854("a new probing usage-filter initialized");
      return 0;
    }
  }
  return uVar2;
}
