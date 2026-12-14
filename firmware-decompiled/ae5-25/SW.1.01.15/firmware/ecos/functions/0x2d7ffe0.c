// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d7caf6、FUN_ram_02d7cc1c，操作全局量 DAT_ram_02e9b2c0、DAT_ram_02e9b260，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7ffe0
// 地址：0x2d7ffe0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7ffe0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_gp;

  uVar5 = 0xffffffff;
  iVar4 = *(int *)(unaff_gp + -0x1a38);
  if (iVar4 != 0) {
    iVar1 = FUN_ram_02d7cbbe(iVar4,5000);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar4 + 0x30);
      if ((iVar1 == 1) || (iVar1 - 4U < 2)) {
        puVar2 = &DAT_ram_02e9b2c0;
        uVar5 = 0x10005;
      }
      else if ((*(uint *)(iVar4 + 0x34) & 1) == 0) {
        puVar2 = (undefined4 *)&DAT_ram_02e9b260;
        uVar5 = 0;
      }
      else {
        puVar2 = &DAT_ram_02e9b290;
        uVar5 = 0x10003;
      }
      if (*(int *)(iVar4 + 0x58) == 0x1000b) {
        uVar3 = *(undefined4 *)(iVar4 + 0x54);
        uVar5 = 0x1000b;
        if ((iVar1 == 1) || (iVar1 - 4U < 2)) {
          puVar2 = &DAT_ram_02e9b290;
        }
      }
      else {
        uVar3 = 0;
      }
      FUN_ram_02d7caf6(iVar4,puVar2,uVar3,uVar5);
      FUN_ram_02d7cc1c(iVar4,0);
      *(undefined1 *)(unaff_gp + -0x1e321) = 0;
      uVar5 = 0;
    }
    else {
      uVar5 = 0xfffffff3;
    }
  }
  return uVar5;
}
