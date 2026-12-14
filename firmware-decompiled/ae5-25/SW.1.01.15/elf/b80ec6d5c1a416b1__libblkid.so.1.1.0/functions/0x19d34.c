// 功能：实现 blkid_probe_hide_range：处理相关业务逻辑；调用 CARRY4、getpid、fprintf、FUN_00019368、memset，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_probe_hide_range
// 地址：0x19d34
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
blkid_probe_hide_range
          (int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int *piVar1;
  FILE *param0;
  uint uVar2;
  __pid_t param2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  void *__s;
  int iVar8;
  bool bVar9;

  piVar1 = (int *)(param_1 + 0x4c);
  piVar7 = (int *)*piVar1;
  uVar4 = param_3 + *(uint *)(param_1 + 8);
  uVar5 = param_4 + *(int *)(param_1 + 0xc) + (uint)CARRY4(param_3,*(uint *)(param_1 + 8));
  if (piVar7 != piVar1) {
    iVar8 = 0;
    uVar6 = param_6 + uVar5 + CARRY4(param_5,uVar4);
    do {
      param0 = stderr;
      uVar2 = piVar7[-4];
      uVar3 = piVar7[-3];
      bVar9 = uVar3 <= uVar5;
      if (uVar5 == uVar3) {
        bVar9 = uVar2 <= uVar4;
      }
      if (bVar9) {
        uVar3 = piVar7[-1] + uVar3 + (uint)CARRY4(piVar7[-2],uVar2);
        bVar9 = uVar6 <= uVar3;
        if (uVar3 == uVar6) {
          bVar9 = param_5 + uVar4 <= piVar7[-2] + uVar2;
        }
        if (bVar9) {
          __s = (void *)piVar7[-6];
          iVar8 = iVar8 + 1;
          if (uVar4 != 0 || uVar5 != 0) {
            __s = (void *)((int)__s + (uVar4 - uVar2));
          }
          if (DAT_0004f5b4 << 0x12 < 0) {
            param2 = getpid();
            fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","BUFFER");
            FUN_00019368("\thiding: off=%llu len=%llu");
          }
          memset(__s,0,param_5);
        }
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != piVar1);
    if (iVar8 != 0) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x20;
      return 0;
    }
  }
  return 0xffffffea;
}
