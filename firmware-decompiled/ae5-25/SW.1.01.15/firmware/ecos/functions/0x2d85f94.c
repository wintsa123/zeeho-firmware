// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d85de8、FUN_ram_02d8070e、FUN_ram_02d7e35e、FUN_ram_02d7e3a0，使用字符串 "[Aud_Parser] ES_PARSER_BREAK Line:%d "，并访问全局量 LAB_ram_02d8604c，根据条件分支处理。
// 名称：FUN_ram_02d85f94
// 地址：0x2d85f94
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d86096) */

undefined1 FUN_ram_02d85f94(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;

  iVar6 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x14);
  iVar7 = *(int *)(iVar6 + 8);
  FUN_ram_02d85de8(iVar5,iVar6,param_2);
  FUN_ram_02d8070e(param_1,iVar6,*(undefined4 *)(iVar5 + 0x40));
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  uVar1 = FUN_ram_02d7e35e(uVar4);
  iVar2 = FUN_ram_02d7e3a0(*(undefined4 *)(param_1 + 0x20));
  FUN_ram_02d7e336(uVar4,uVar1,iVar2 + -1);
  uVar3 = 0;
  if ((*(char *)(unaff_gp + -0x1e370) != '\0' & *(byte *)(*(int *)(iVar6 + 8) + 0xe98)) != 0) {
    while (iVar2 = FUN_ram_02d7e072(param_1), iVar2 == 6) {
      iVar2 = FUN_ram_02d7e1f8(8,*(undefined4 *)(param_1 + 0x14));
      if (iVar2 != 0) {
        if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
          FUN_ram_02e6869e("[Aud_Parser] ES_PARSER_BREAK Line:%d\n\n",0x6a0);
        }
        uVar3 = 2;
        goto LAB_ram_02d8604c;
      }
      if ((*(int *)(param_1 + 0x1c) == 0) && (iVar2 = FUN_ram_02d8527c(iVar5), iVar2 != 0)) break;
      FUN_ram_02da3130(0,1,param_1);
    }
    uVar3 = 0;
LAB_ram_02d8604c:
    iVar8 = *(int *)(iVar7 + 0xe88);
    iVar2 = *(int *)(iVar7 + 0xe8c);
    if ((iVar8 != -1) || (iVar2 != -1)) {
      uVar9 = FUN_ram_02e260fa();
      uVar10 = FUN_ram_02d14e18(iVar8,iVar2);
      FUN_ram_02d12fe8(uVar10,0,0x40e5f900);
      uVar10 = FUN_ram_02d14d50();
      lVar11 = FUN_ram_02da36c2(uVar10,uVar9);
      if (lVar11 < 1) {
        *(undefined4 *)(iVar5 + 0x194) = *(undefined4 *)(iVar5 + 0x198);
        *(undefined4 *)(iVar7 + 0xe88) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0xe8c) = 0xffffffff;
      }
      else {
        *(undefined4 *)(iVar5 + 0x194) = *(undefined4 *)(iVar7 + 0xe90);
      }
    }
    while (iVar2 = FUN_ram_02d852d0(iVar5), iVar2 == 6) {
      iVar2 = FUN_ram_02d7e1f8(8,*(undefined4 *)(param_1 + 0x14));
      if (iVar2 != 0) {
        if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
          FUN_ram_02e6869e("[Aud_Parser] ES_PARSER_BREAK Line:%d\n\n",0x6bc);
        }
        uVar3 = 2;
        break;
      }
      FUN_ram_02da3130(0,1,param_1);
    }
  }
  FUN_ram_02d850c2(iVar6);
  FUN_ram_02d7df94(param_1,iVar6);
  if (*(char *)(iVar7 + 0x51) == '\x01') {
    FUN_ram_02d85cbe(iVar6,iVar5);
  }
  *(int *)(iVar5 + 0x19c) = *(int *)(iVar5 + 0x19c) + 1;
  return uVar3;
}
