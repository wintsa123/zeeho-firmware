// 功能：输出 blkcg 统计（blkio.stat 语义）：遍历 cgroup 下各 blkg，汇总 rbytes/wbytes/rios/wios 并以固定格式打印。
// 名称：blkcg_print_stat
// 地址：0xc052a170
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc052a182) */

undefined4 blkcg_print_stat(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar6 = of_css(*(undefined4 *)(param_1 + 0x48));
  iVar6 = *(int *)(iVar6 + 0x74);
joined_r0xc052a188:
  do {
    if ((iVar6 == 0) || (piVar1 = (int *)(iVar6 + -0xc), piVar1 == (int *)0x0)) {
      return 0;
    }
    iVar6 = *(int *)(*piVar1 + 0x1d4);
    if (iVar6 != 0) {
      iVar8 = *(int *)(iVar6 + 0x2c);
      if ((iVar8 == 0) && (iVar8 = *(int *)(iVar6 + 8), iVar8 == 0)) {
        iVar6 = piVar1[3];
        goto joined_r0xc052a188;
      }
      disableIRQinterrupts();
      blkg_rwstat_recursive_sum(&uStack_a8,piVar1,0,0x58);
      uVar5 = uStack_7c;
      uVar4 = uStack_80;
      uVar3 = uStack_84;
      uVar2 = uStack_88;
      uStack_68 = uStack_a8;
      uStack_64 = uStack_a4;
      uStack_60 = uStack_a0;
      uStack_5c = uStack_9c;
      uStack_58 = uStack_98;
      uStack_54 = uStack_94;
      uStack_50 = uStack_90;
      uStack_4c = uStack_8c;
      uStack_48 = uStack_88;
      uStack_44 = uStack_84;
      uStack_40 = uStack_80;
      uStack_3c = uStack_7c;
      uStack_38 = uStack_78;
      uStack_34 = uStack_74;
      uStack_30 = uStack_70;
      uStack_2c = uStack_6c;
      ExclusiveAccess(&uStack_48);
      ExclusiveAccess(&uStack_40);
      blkg_rwstat_recursive_sum(&uStack_a8,piVar1,0,0x98);
      uStack_68 = uStack_a8;
      uStack_64 = uStack_a4;
      uStack_60 = uStack_a0;
      uStack_5c = uStack_9c;
      uStack_58 = uStack_98;
      uStack_54 = uStack_94;
      uStack_50 = uStack_90;
      uStack_4c = uStack_8c;
      uStack_48 = uStack_88;
      uStack_44 = uStack_84;
      uStack_40 = uStack_80;
      uStack_3c = uStack_7c;
      uStack_38 = uStack_78;
      uStack_34 = uStack_74;
      uStack_30 = uStack_70;
      uStack_2c = uStack_6c;
      ExclusiveAccess(&uStack_48);
      ExclusiveAccess(&uStack_40);
      enableIRQinterrupts();
      uVar7 = uVar5 | uVar3 | uStack_84 | uStack_7c | uVar4 | uVar2 | uStack_88 | uStack_80;
      if (uVar7 != 0) {
        seq_printf(param_1,"%s rbytes=%llu wbytes=%llu rios=%llu wios=%llu\n",iVar8,uVar7,uVar2,
                   uVar3,uVar4,uVar5,uStack_88,uStack_84,uStack_80,uStack_7c);
      }
    }
    iVar6 = piVar1[3];
  } while( true );
}
