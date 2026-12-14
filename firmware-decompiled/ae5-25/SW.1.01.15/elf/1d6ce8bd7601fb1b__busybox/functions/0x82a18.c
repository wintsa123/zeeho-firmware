// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000829fc、FUN_0009d046、FUN_0008b934、FUN_00081b10、FUN_0008b9f0，使用字符串 "RPC: (unknown error code)"，并访问全局量 LAB_000b9a84_1，根据条件分支处理。
// 名称：FUN_00082a18
// 地址：0x82a18
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00082a18(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;

  if ((param_1 == 0) || (iVar2 = param_1, iVar1 = FUN_000829fc(), iVar1 == 0)) {
    return 0;
  }
  FUN_0009d046(iVar1,0x100,&LAB_000b9a84_1,param_1,iVar2,param_2,param_3);
  iVar2 = FUN_0008b934(iVar1);
  puVar3 = (uint *)FUN_00081b10();
  iVar8 = 0xff - iVar2;
  if (*puVar3 < 0x12) {
    pcVar7 = (&PTR_s_RPC__Success_000a4ef4)[*puVar3];
  }
  else {
    pcVar7 = "RPC: (unknown error code)";
  }
  FUN_0008b9f0(iVar1,pcVar7,iVar8);
  piVar4 = (int *)FUN_00081b10();
  if (*piVar4 == 0xc) {
    FUN_0008b9f0(iVar1,&DAT_000c59d3,iVar8);
    iVar8 = FUN_00081b10();
    uVar6 = FUN_000986bc(*(undefined4 *)(iVar8 + 8));
    FUN_0008b9f0(iVar1,uVar6,0xfc - iVar2);
    goto LAB_00082ad0;
  }
  if (*piVar4 != 0xe) goto LAB_00082ad0;
  FUN_0008b9f0(iVar1,&DAT_000c59d3,iVar8);
  iVar8 = FUN_00081b10();
  if (*(uint *)(iVar8 + 4) < 0x12) {
    pcVar7 = (&PTR_s_RPC__Success_000a4ef4)[*(uint *)(iVar8 + 4)];
    if (pcVar7 != (char *)0x0) goto LAB_00082a8c;
  }
  else {
    pcVar7 = "RPC: (unknown error code)";
LAB_00082a8c:
    FUN_0008b9f0(iVar1,pcVar7 + 5,0xfb - iVar2);
  }
  iVar8 = FUN_00081b10();
  if (*(int *)(iVar8 + 4) - 3U < 2) {
    iVar8 = FUN_0008b934(iVar1);
    iVar5 = FUN_00081b10();
    uVar9 = *(undefined4 *)(iVar5 + 8);
    iVar5 = FUN_00081b10();
    uVar6 = FUN_000986bc(*(undefined4 *)(iVar5 + 8));
    FUN_0009d046(iVar1 + iVar8,(0x100 - iVar2) - iVar8,": errno %d (%s)",uVar9,uVar6);
  }
LAB_00082ad0:
  *(undefined1 *)(iVar1 + 0xff) = 0;
  return iVar1;
}
