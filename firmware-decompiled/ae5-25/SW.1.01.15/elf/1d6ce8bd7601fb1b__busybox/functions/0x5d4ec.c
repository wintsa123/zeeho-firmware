// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000804c4、FUN_0009c6cc、FUN_000976f2、FUN_0008b864、FUN_00096e28，使用字符串 "/proc/timer_stats"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005d4ec
// 地址：0x5d4ec
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0005d4ec(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 local_13c [128];
  undefined1 auStack_bc [152];

  iVar1 = DAT_000d9a80;
  local_13c[0] = 0;
  if ((*(int *)(DAT_000d9a80 + 0x14) == 0) &&
     (iVar2 = FUN_000804c4("/proc/timer_stats"), iVar2 != 0)) {
LAB_0005d51e:
    iVar3 = FUN_0009c6cc(local_13c,0x80,iVar2);
    uVar9 = 0;
    if (iVar3 != 0) {
      uVar4 = FUN_000976f2(local_13c);
      puVar5 = (undefined1 *)FUN_0008b864(uVar4,0x2c);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
        uVar9 = FUN_00096e28(uVar4,0,10);
        uVar6 = FUN_000976dc(uVar4);
        iVar3 = FUN_0008b8ec(uVar6," total events");
        if (iVar3 == 0) {
          uVar9 = uVar9 / *(uint *)(iVar1 + 0x10);
          if ((0 < (int)uVar9) && ((int)uVar9 < *(int *)(iVar1 + 0x18))) {
            FUN_0009d060(auStack_bc,"    <interrupt> : %s","extra timer interrupt");
            FUN_0005c650(auStack_bc,*(int *)(iVar1 + 0x18) - uVar9);
          }
          goto LAB_0005d57e;
        }
        iVar3 = FUN_0008b864(uVar4,0x44);
        if (iVar3 == 0) {
          pcVar7 = (char *)FUN_000976f2(puVar5 + 1);
          pcVar8 = (char *)0x0;
          while (puVar5 = (undefined1 *)FUN_0008b864(pcVar7,0x20), puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0;
            pcVar7 = (char *)FUN_000976f2(puVar5 + 1);
            if (pcVar8 != (char *)0x0) {
              iVar3 = FUN_00097a30(pcVar7,"tick_nohz_");
              if ((iVar3 == 0) &&
                 (iVar3 = FUN_00097a30(pcVar7,"tick_setup_sched_timer"), iVar3 == 0)) {
                iVar3 = FUN_00097a02("insmod",pcVar8);
                if ((iVar3 != -1) && (pcVar8 = "[kernel module]", 1 < iVar3)) {
                  pcVar8 = "<kernel core>";
                }
                FUN_00091360(pcVar7);
                FUN_0009d060(auStack_bc,"%15.15s : %s",pcVar8,pcVar7);
                FUN_0005c650(auStack_bc,uVar9);
              }
              break;
            }
            pcVar8 = pcVar7;
          }
        }
      }
      goto LAB_0005d51e;
    }
LAB_0005d57e:
    FUN_0009c61e(iVar2);
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}
