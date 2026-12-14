// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02e48576、FUN_ram_02da3130，使用字符串 "[Aud_Parser] ALERT!! BS start address error !…"，并访问全局量 LAB_ram_02d864c8，根据条件分支处理。
// 名称：FUN_ram_02d83fe4
// 地址：0x2d83fe4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d83fe4(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;

  iVar7 = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(iVar7 + 0x1b0);
  uVar2 = FUN_ram_02e484da(uVar1);
  if (uVar2 == 0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!! BS start address error !!! Line:%d \n",0xee0);
    }
    return 0;
  }
  iVar3 = FUN_ram_02e48576(uVar1);
  uVar5 = *(uint *)(*(int *)(iVar7 + 0x118) + *(int *)(iVar7 + 0x124) * 0x18);
  uVar4 = *(int *)(iVar7 + 0x1b4) + uVar2;
  if (uVar5 == 0) {
    uVar5 = uVar2;
  }
  if (uVar4 < uVar5) {
    iVar6 = (uVar5 - uVar4) + -0x80;
  }
  else {
    iVar6 = ((uVar5 - uVar4) + iVar3) - (uint)(uVar5 == uVar2);
  }
  if (iVar6 < 10) {
    FUN_ram_02da3130(0,1,param_1);
  }
  else {
    if (uVar2 + iVar3 <= uVar4) {
      uVar4 = uVar2;
    }
    *(uint *)(iVar7 + 0x1b4) = uVar4 - uVar2;
    *(undefined1 **)(iVar7 + 8) = &LAB_ram_02d864c8;
  }
  return 1;
}
