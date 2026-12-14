// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c088、FUN_0002c7cc、FT_DivFix、FUN_00050500、FUN_0002c834，操作全局量 LAB_0002cbf6、LAB_0002cc6e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002cb34
// 地址：0x2cb34
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cb34(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint local_24 [2];

  iVar4 = *(int *)(param_1 + 0x19c);
  uVar5 = 1;
  *(undefined1 *)(iVar4 + 0x40) = 1;
  pcVar1 = *(char **)(param_1 + 0x10);
  if (*pcVar1 == '\x1e') {
    uVar7 = FUN_0002c088(pcVar1,*(undefined4 *)(param_1 + 0x14),0,local_24);
    local_24[0] = -local_24[0];
  }
  else {
    iVar2 = FUN_0002c7cc(pcVar1,*(undefined4 *)(param_1 + 0x14));
    if (iVar2 < 0x8000) {
      *(int *)(iVar4 + 0x30) = iVar2 << 0x10;
      local_24[0] = 0;
      goto LAB_0002cbf6;
    }
    if (iVar2 < 100000) {
      uVar7 = 10;
LAB_0002cc6e:
      local_24[0] = uVar5;
      uVar7 = FT_DivFix(iVar2,uVar7);
      local_24[0] = -local_24[0];
    }
    else {
      if (iVar2 < 1000000) {
        uVar5 = 1;
        uVar7 = 10;
        iVar6 = 6;
LAB_0002cc56:
        iVar3 = FUN_00050500(iVar2,uVar7);
        if (0x7fff < iVar3) {
          uVar5 = iVar6 - 4;
          uVar7 = *(undefined4 *)(&DAT_000511f4 + uVar5 * 4);
          goto LAB_0002cc6e;
        }
      }
      else {
        if (iVar2 < 10000000) {
          uVar7 = 100;
          uVar5 = 2;
          iVar6 = 7;
          goto LAB_0002cc56;
        }
        if (iVar2 < 100000000) {
          uVar7 = 1000;
          uVar5 = 3;
          iVar6 = 8;
          goto LAB_0002cc56;
        }
        if (iVar2 < 1000000000) {
          uVar7 = 10000;
          uVar5 = 4;
          iVar6 = 9;
          goto LAB_0002cc56;
        }
        uVar7 = 100000;
        uVar5 = 5;
      }
      local_24[0] = uVar5;
      uVar7 = FT_DivFix(iVar2,uVar7);
      local_24[0] = -local_24[0];
    }
  }
  *(undefined4 *)(iVar4 + 0x30) = uVar7;
  if (9 < local_24[0]) {
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x48) = 0;
    *(undefined4 *)(iVar4 + 0x4c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0x10000;
    *(undefined4 *)(iVar4 + 0x3c) = 0x10000;
    *(undefined4 *)(iVar4 + 0x44) = 1;
    return 0;
  }
LAB_0002cbf6:
  uVar7 = FUN_0002c834(param_1 + 0x14);
  *(undefined4 *)(iVar4 + 0x38) = uVar7;
  uVar7 = FUN_0002c834(param_1 + 0x18,local_24[0]);
  *(undefined4 *)(iVar4 + 0x34) = uVar7;
  uVar7 = FUN_0002c834(param_1 + 0x1c,local_24[0]);
  *(undefined4 *)(iVar4 + 0x3c) = uVar7;
  uVar7 = FUN_0002c834(param_1 + 0x20,local_24[0]);
  *(undefined4 *)(iVar4 + 0x48) = uVar7;
  uVar7 = FUN_0002c834(param_1 + 0x24,local_24[0]);
  *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(&DAT_000511f4 + local_24[0] * 4);
  *(undefined4 *)(iVar4 + 0x4c) = uVar7;
  return 0;
}
