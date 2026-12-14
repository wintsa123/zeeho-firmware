// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8e956、FUN_ram_02d8070e、FUN_ram_02d8d8c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8e620
// 地址：0x2d8e620
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8e620(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_gp;

  iVar6 = *(int *)(param_1 + 0x10);
  uVar8 = *(undefined4 *)(iVar6 + 0x2d318);
  uVar1 = *(undefined1 *)(iVar6 + 0x2d31c);
  uVar7 = *(undefined4 *)(param_1 + 4);
  if (*(char *)(iVar6 + *(int *)(iVar6 + 0x4c) * 0x550 + 0x2a61) != '\x05') {
    iVar4 = 0x20 - ((int)*(short *)(iVar6 + 0x3c) & 0x1fU);
    if (iVar4 != 0x20) {
      puVar2 = (undefined1 *)
               ((int)*(short *)(iVar6 + 0x3c) +
                ((int)*(short *)(iVar6 + 0x3e) + *(int *)(iVar6 + 0x30)) * 0x400 | 0x40000000);
      puVar3 = puVar2;
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      } while ((int)puVar3 - (int)puVar2 < iVar4);
      sVar5 = (short)iVar4 + *(short *)(iVar6 + 0x3c);
      if (sVar5 < 0x400) {
        *(short *)(iVar6 + 0x3c) = sVar5;
      }
      else {
        *(short *)(iVar6 + 0x3c) = sVar5 + -0x400;
        sVar5 = *(short *)(iVar6 + 0x3e) + 1;
        *(short *)(iVar6 + 0x3e) = sVar5;
        if ((int)sVar5 == *(int *)(iVar6 + 0x34)) {
          *(undefined2 *)(iVar6 + 0x3e) = 0;
        }
      }
    }
    FUN_ram_02d8e956(*(undefined2 *)(iVar6 + 0x2d586),*(undefined2 *)(iVar6 + 0x2d588));
    iVar4 = *(int *)(iVar6 + 0x2d350);
    *(undefined2 *)(iVar4 + 0xe) = *(undefined2 *)(iVar6 + 0x3e);
    *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(iVar6 + 0x3c);
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x2d344);
    *(undefined1 *)(iVar6 + 0x2d585) = 0;
    *(undefined4 *)(param_1 + 4) = uVar7;
    *(undefined1 *)(iVar6 + 0x2d31c) = uVar1;
    *(undefined4 *)(iVar6 + 0x2d318) = uVar8;
    if (*(char *)(unaff_gp + -0x1e375) == '\0') {
      *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar6 + 0x48);
    }
    if (*(char *)(iVar6 + 0x2d574) != '\0') {
      FUN_ram_02d8070e(param_1,*(undefined4 *)(param_1 + 0x1c),1);
    }
    FUN_ram_02d8d8c4(param_1);
  }
  return 1;
}
