// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e740、FUN_00048238、bind、__errno_location、FUN_00046d4c，使用字符串 "bind() failed; %s"，并访问全局量 DAT_00075880，根据条件分支处理。
// 名称：FUN_0004887c
// 地址：0x4887c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004887c(int param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_120 [256];

  iVar8 = *(int *)(param_1 + 0xc);
  puVar1 = (undefined4 *)(*DAT_00075880)(1,0x148);
  *(undefined4 **)(iVar8 + 0x248) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x1b;
  }
  iVar9 = *(int *)(param_1 + 0x1d0);
  if (iVar9 == 0) {
    iVar6 = puVar1[0x50];
    iVar9 = 0x200;
    iVar3 = 0x200;
  }
  else {
    if (0xffb0 < iVar9 - 8U) {
      return 0x47;
    }
    iVar6 = puVar1[0x50];
    iVar3 = iVar9;
    if (iVar9 < 0x200) {
      iVar3 = 0x200;
    }
  }
  if (iVar6 == 0) {
    iVar6 = (*DAT_00075880)(1,iVar3 + 4);
    puVar1[0x50] = iVar6;
    if (iVar6 == 0) {
      return 0x1b;
    }
  }
  if (puVar1[0x51] == 0) {
    iVar3 = (*DAT_00075880)(1,iVar3 + 4);
    puVar1[0x51] = iVar3;
    if (iVar3 == 0) {
      return 0x1b;
    }
  }
  FUN_0001e740(iVar8,1);
  puVar5 = *(undefined4 **)(iVar8 + 0x40);
  uVar7 = *(undefined4 *)(iVar8 + 0x108);
  puVar1[4] = param_1;
  uVar2 = *puVar5;
  puVar1[5] = uVar7;
  puVar1[0x4e] = iVar9;
  *(short *)(puVar1 + 10) = (short)uVar2;
  puVar1[0x4d] = 0x200;
  *puVar1 = 0;
  puVar1[2] = 0xffffff9c;
  FUN_00048238(puVar1);
  if (-1 < (int)((uint)*(byte *)(iVar8 + 0x1b2) << 0x19)) {
    iVar9 = bind(puVar1[5],(sockaddr *)(puVar1 + 10),*(socklen_t *)(*(int *)(iVar8 + 0x40) + 0xc));
    if (iVar9 != 0) {
      piVar4 = __errno_location();
      uVar2 = FUN_00046d4c(*piVar4,auStack_120,0x100);
      FUN_00020dc4(param_1,"bind() failed; %s",uVar2);
      return 7;
    }
    *(byte *)(iVar8 + 0x1b2) = *(byte *)(iVar8 + 0x1b2) | 0x40;
  }
  FUN_0003e5c0(param_1);
  *param_2 = 1;
  return 0;
}
