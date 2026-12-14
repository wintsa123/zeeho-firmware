// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d10ba6、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d7b02a，按多分支选择处理路径。
// 名称：FUN_ram_02d7afb4
// 地址：0x2d7afb4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d7afb4(uint param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5,
                undefined1 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cd_text.c",0x19b,"_CDDA_Text_GetInfoByTrkID");
    return 0xfffffffd;
  }
  if ((*(byte *)(iVar1 + 0xd8) < param_1) || (*(ushort *)(iVar1 + 0x6c) < param_1)) {
    uVar2 = 0x1a1;
  }
  else {
    if (param_2 < 7) {
      FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
      puVar4 = (undefined4 *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xdc) + param_1 * 0x30);
      switch(param_2) {
      case 1:
        puVar4 = puVar4 + 2;
        break;
      case 2:
        puVar4 = puVar4 + 4;
        break;
      case 3:
        puVar4 = puVar4 + 6;
        break;
      case 4:
        puVar4 = puVar4 + 8;
        break;
      case 5:
        puVar4 = puVar4 + 10;
        break;
      case 6:
        uVar2 = 0x1c3;
        goto LAB_ram_02d7b02a;
      }
      if (puVar4 != (undefined4 *)0x0) {
        uVar3 = (uint)*(byte *)(puVar4 + 1);
        if (param_4 <= *(byte *)(puVar4 + 1)) {
          uVar3 = param_4;
        }
        FUN_ram_02d10ba6(param_3,*puVar4,uVar3);
        *param_5 = (uint)*(byte *)(puVar4 + 1);
      }
      *param_6 = *(undefined1 *)((int)puVar4 + 5);
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xc));
      return 0;
    }
    uVar2 = 0x1a7;
  }
LAB_ram_02d7b02a:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cd_text.c",uVar2,"_CDDA_Text_GetInfoByTrkID");
  return 0xfffffffc;
}
