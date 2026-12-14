// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046、FUN_ram_02ddfc6e，使用字符串 "WM/Picture"，并访问全局量 LAB_ram_02de19b2，根据条件分支处理。
// 名称：FUN_ram_02de1934
// 地址：0x2de1934
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de1934(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;

  uVar4 = 0;
  *(undefined4 *)(unaff_gp + -0x1def4) = param_2;
  uVar8 = 0;
  iVar7 = 0;
  do {
    if (*(uint *)(param_1 + 0x498) <= uVar8) {
      return 0;
    }
    if (0xb < uVar4) goto LAB_ram_02de19b2;
    do {
      do {
        uVar4 = *(int *)(param_1 + 0x490) + uVar8;
        uVar5 = uVar4 & 0x1f;
        pcVar3 = *(code **)(*(int *)(unaff_gp + -0x1def4) + 4);
        iVar7 = (*pcVar3)(param_3,pcVar3,uVar4 - uVar5,
                          ((uint)(uVar4 < uVar8) + *(int *)(param_1 + 0x494)) -
                          (uint)(uVar4 < uVar4 - uVar5),0);
        if (iVar7 < 0) {
          return 0xffffffca;
        }
        iVar7 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                          (param_3,param_4,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def4));
        if (iVar7 < 1) {
          return 0xffffffd6;
        }
        uVar4 = iVar7 - uVar5;
        iVar7 = param_4 + uVar5;
        if (uVar4 < 0xc) {
          return 0xffffffd6;
        }
LAB_ram_02de19b2:
        iVar6 = uVar4 - 0xc;
        iVar1 = *(int *)(iVar7 + 8);
        uVar4 = (uint)*(ushort *)(iVar7 + 4);
      } while (iVar6 < (int)uVar4);
      iVar2 = iVar7 + 0xc;
      iVar7 = iVar2 + uVar4;
    } while (((uVar4 == 0x16) && (iVar2 = FUN_ram_02e6c046(iVar2,L"WM/Picture",0x16), iVar2 == 0))
            && (uVar5 = *(int *)(param_1 + 0x490) + uVar8 + 0x22,
               iVar2 = FUN_ram_02ddfc6e(param_1,iVar7,iVar6,*(int *)(param_1 + 0x494),uVar5,
                                        (uint)(uVar5 < uVar8 + 0x22) + *(int *)(param_1 + 0x494),
                                        iVar1), iVar2 == -0x36));
    uVar8 = uVar8 + iVar1 + 0xc + uVar4;
    uVar4 = (iVar6 - uVar4) - iVar1;
  } while( true );
}
