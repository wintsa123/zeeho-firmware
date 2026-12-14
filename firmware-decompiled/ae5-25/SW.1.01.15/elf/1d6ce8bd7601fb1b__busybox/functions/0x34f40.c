// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025150、FUN_000911d4、FUN_0001b3e0、FUN_00097164、CARRY4，使用字符串 "standard input"，并访问全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_00034f40
// 地址：0x34f40
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00034f40(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  char *unaff_r5;
  char *unaff_r6;
  uint unaff_r7;
  undefined4 uVar11;
  bool bVar12;

  uVar11 = 0;
  iVar2 = FUN_00025150(0,1,param_3,param_4,param_1,param_2,param_3);
  FUN_000911d4(param_2,&DAT_000a750b);
  piVar10 = (int *)(param_2 + DAT_000d91f4 * 4);
LAB_00034f68:
  pcVar3 = (char *)*piVar10;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "standard input";
  }
  iVar4 = FUN_0001b3e0(pcVar3);
  if (iVar4 < 0) {
    uVar11 = 1;
    goto LAB_00034fc0;
  }
  pcVar3 = (char *)0x0;
  unaff_r7 = 0;
  unaff_r5 = (char *)0x0;
  do {
    uVar5 = FUN_00097164(iVar4,&DAT_000d9228,0x400);
    if ((int)uVar5 < 1) goto LAB_00034fd2;
    bVar12 = CARRY4((uint)pcVar3,uVar5);
    pcVar3 = pcVar3 + uVar5;
    unaff_r7 = unaff_r7 + ((int)uVar5 >> 0x1f) + (uint)bVar12;
    while( true ) {
      for (pbVar7 = (byte *)&DAT_000d9228; (byte *)((int)&DAT_000d9228 + uVar5) != pbVar7;
          pbVar7 = pbVar7 + 1) {
        unaff_r5 = (char *)(*(uint *)(iVar2 + ((uint)*pbVar7 ^ (uint)unaff_r5 >> 0x18) * 4) ^
                           (int)unaff_r5 << 8);
      }
      if (iVar4 != -1) break;
      uVar5 = ~(uint)unaff_r5;
      unaff_r5 = "%u %llu\n";
      unaff_r6 = "%u %llu %s\n";
      if (*piVar10 == 0) {
        unaff_r6 = "%u %llu\n";
      }
      FUN_0008a950(unaff_r6,uVar5,pcVar3,unaff_r7,*piVar10);
LAB_00034fc0:
      if (*piVar10 != 0) {
        piVar10 = piVar10 + 1;
        if (*piVar10 != 0) goto LAB_00034f68;
      }
      FUN_000242f0(uVar11);
      pcVar3 = unaff_r6;
LAB_00034fd2:
      FUN_0009ea74(iVar4);
      uVar5 = 0;
      puVar6 = &DAT_000d9228;
      uVar9 = unaff_r7;
      for (pcVar8 = pcVar3; pcVar8 != (char *)0x0 || uVar9 != 0;
          pcVar8 = (char *)((uint)pcVar8 >> 8 | uVar1)) {
        *(char *)puVar6 = (char)pcVar8;
        uVar5 = uVar5 + 1;
        uVar1 = uVar9 << 0x18;
        uVar9 = uVar9 >> 8;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      iVar4 = -1;
    }
  } while( true );
}
