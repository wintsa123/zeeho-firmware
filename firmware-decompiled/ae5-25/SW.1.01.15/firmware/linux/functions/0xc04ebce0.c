// 功能：overlay 目录定位：持 inode 锁读取缓存状态，非合并目录用 vfs_llseek 操作真实目录并同步位置，缓存模式则按 SEEK_SET/CUR/END 在缓存条目链上计算目标索引并返回对应位置。
// 名称：ovl_dir_llseek
// 地址：0xc04ebce0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 ovl_dir_llseek(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  bool bVar8;
  undefined8 uVar9;

  pcVar7 = *(char **)(param_1 + 0x78);
  down_write(*(int *)(param_1 + 0x10) + 100);
  if (*(int *)(param_1 + 0x34) == 0 && *(int *)(param_1 + 0x30) == 0) {
    ovl_dir_reset(param_1);
    cVar2 = *pcVar7;
    uVar6 = extraout_r1_00;
  }
  else {
    cVar2 = *pcVar7;
    uVar6 = extraout_r1;
  }
  if (cVar2 != '\0') {
    uVar9 = vfs_llseek(*(undefined4 *)(pcVar7 + 0xc),uVar6,param_3,param_4,param_5);
    uVar6 = *(undefined4 *)(*(int *)(pcVar7 + 0xc) + 0x34);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(pcVar7 + 0xc) + 0x30);
    *(undefined4 *)(param_1 + 0x34) = uVar6;
    goto LAB_c04ebd7e;
  }
  if (param_5 == 0) {
LAB_c04ebd20:
    if (-1 < param_4) {
      uVar9 = CONCAT44(param_4,param_3);
      if (*(int *)(param_1 + 0x34) != param_4 || *(uint *)(param_1 + 0x30) != param_3) {
        *(uint *)(param_1 + 0x30) = param_3;
        *(int *)(param_1 + 0x34) = param_4;
        uVar9 = CONCAT44(param_4,param_3);
        if (*(int *)(pcVar7 + 4) != 0) {
          piVar1 = (int *)(*(int *)(pcVar7 + 4) + 0x10);
          piVar3 = (int *)*piVar1;
          if ((param_3 != 0 || param_4 != 0) && piVar3 != piVar1) {
            uVar4 = 0;
            iVar5 = 0;
            do {
              bVar8 = 0xfffffffe < uVar4;
              uVar4 = uVar4 + 1;
              piVar3 = (int *)*piVar3;
              iVar5 = iVar5 + (uint)bVar8;
            } while (piVar3 != piVar1 &&
                     (int)((iVar5 - param_4) - (uint)(uVar4 < param_3)) < 0 !=
                     (SBORROW4(iVar5,param_4) != SBORROW4(iVar5 - param_4,(uint)(uVar4 < param_3))))
            ;
          }
          *(int **)(pcVar7 + 8) = piVar3;
          uVar9 = CONCAT44(param_4,param_3);
        }
      }
      goto LAB_c04ebd7e;
    }
  }
  else if (param_5 == 1) {
    bVar8 = CARRY4(param_3,*(uint *)(param_1 + 0x30));
    param_3 = param_3 + *(uint *)(param_1 + 0x30);
    param_4 = param_4 + *(int *)(param_1 + 0x34) + (uint)bVar8;
    goto LAB_c04ebd20;
  }
  uVar9 = 0xffffffffffffffea;
LAB_c04ebd7e:
  up_write(*(int *)(param_1 + 0x10) + 100);
  return uVar9;
}
