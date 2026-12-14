// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_00020f40、FUN_00020fc0、FUN_00058a40、FUN_000c6728，使用字符串 "SD response long enough to require fragmentat…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000533ac
// 地址：0x533ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000533ac(int *param_1,int param_2,int *param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;

  if ((*(int *)(*param_1 + 0x90) != 0) ||
     (piVar1 = *(int **)(*param_1 + 0x60), piVar1 == (int *)0x0)) {
    return;
  }
  if (param_2 < 0xdb61) {
    uVar7 = 0x578;
  }
  else {
    uVar7 = 0x3a0;
  }
  uVar5 = *(uint *)(param_5 + 4);
  if (uVar7 < uVar5) {
    FUN_00054846(piVar1,"SD response long enough to require fragmentation",uVar5,uVar7,piVar1,
                 param_2,param_3,param_4);
    if (piVar1[300] != 0) {
      FUN_00054846(piVar1,"Drop previous SD response");
      FUN_00020f40(piVar1[300]);
    }
    iVar2 = FUN_00020fc0(param_5);
    piVar1[300] = iVar2;
    if (iVar2 == 0) {
      FUN_00058a40(piVar1,"Failed to allocate SD response fragmentation area");
      return;
    }
    piVar1[0x12d] = *param_3;
    iVar2 = param_3[1];
    *(char *)((int)piVar1 + 0x4ba) = (char)param_4;
    piVar1[0x12f] = 0;
    *(short *)(piVar1 + 0x12e) = (short)iVar2;
    *(undefined1 *)(piVar1 + 0x130) = 0;
    iVar3 = FUN_000c6728(param_4,0,1,100);
    if (iVar3 == 0) {
      return;
    }
    FUN_000c6770();
    uVar6 = 200;
  }
  else {
    FUN_00054846(piVar1,"SD response fits in initial response",uVar5,uVar7,piVar1,param_2,param_3,
                 param_4);
    iVar2 = piVar1[299];
    iVar3 = FUN_000c6728(param_4,0,0,*(int *)(param_5 + 4) + 100);
    if (iVar3 == 0) {
      return;
    }
    uVar6 = FUN_000c67fe(iVar3,0xdddd);
    puVar4 = (undefined1 *)FUN_00020f7a(iVar3,4);
    *puVar4 = 0x50;
    puVar4[1] = 0x6f;
    puVar4[2] = 0x9a;
    puVar4[3] = 9;
    FUN_0005cf10(iVar3,(short)iVar2);
    if (*(int *)(param_5 + 8) != 0) {
      FUN_0005cf94(iVar3,*(int *)(param_5 + 8),*(undefined4 *)(param_5 + 4));
    }
    FUN_000c6812(iVar3,uVar6);
    FUN_000c6770(iVar3);
    uVar6 = 0;
  }
  piVar1[0x123] = 0;
  iVar2 = FUN_00057b48(piVar1,param_2,param_3,*piVar1 + 0x84c,*piVar1 + 0x84c,
                       *(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4),uVar6);
  if (iVar2 < 0) {
    FUN_00054846(piVar1,"Failed to send Action frame");
  }
  FUN_00020f40(iVar3);
  return;
}
