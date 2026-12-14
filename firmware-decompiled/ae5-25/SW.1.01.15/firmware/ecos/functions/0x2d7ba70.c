// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02d7b9d0、FUN_ram_02d7b67c、FUN_ram_02e6869e，使用字符串 "[CDDA_RIP]%s(%d):%s(): error! "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02d7ba70
// 地址：0x2d7ba70
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7ba70(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  *(undefined2 *)(iVar1 + 0x40) = 0xffff;
  *(undefined1 *)(iVar1 + 0x20c) = 1;
  *(undefined1 *)(iVar1 + 0x43) = 0;
  *(undefined1 *)(iVar1 + 0x42) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x1c) = 0x18000;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 8);
  *(undefined1 *)(iVar1 + 0x1f8) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 8) + 0x18000;
  switch(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xb4)) {
  case 1:
    uVar2 = 0x20;
    break;
  case 2:
    uVar2 = 0x28;
    break;
  case 3:
    uVar2 = 0x30;
    break;
  case 4:
    uVar2 = 0x38;
    break;
  case 5:
    uVar2 = 0x40;
    break;
  case 6:
    uVar2 = 0x50;
    break;
  case 7:
    uVar2 = 0x60;
    break;
  case 8:
    uVar2 = 0x70;
    break;
  default:
    uVar2 = 0x80;
    break;
  case 10:
    uVar2 = 0xa0;
    break;
  case 0xb:
    uVar2 = 0xc0;
    break;
  case 0xc:
    uVar2 = 0xe0;
    break;
  case 0xd:
    uVar2 = 0x100;
    break;
  case 0xe:
    uVar2 = 0x140;
  }
  *(undefined4 *)(iVar1 + 0x204) = uVar2;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
  iVar1 = FUN_ram_02d7b9d0();
  if (iVar1 == 0) {
    FUN_ram_02d7b67c(1);
  }
  else {
    FUN_ram_02e6869e("[CDDA_RIP]%s(%d):%s(): error!\n","cdda_ripping.c",0x25d,"_CDDA_Rip_InitData");
  }
  return iVar1;
}
