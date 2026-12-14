// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34868、FUN_ram_02e30dc4、FUN_ram_02e3478e、FUN_ram_02e30e26、FUN_ram_02e290f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e29ad4
// 地址：0x2e29ad4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e29ad4(int param_1)

{
  int iVar1;
  code *pcVar2;
  int unaff_gp;

  if (param_1 == 0) {
    return 2;
  }
  iVar1 = FUN_ram_02e34868();
  if ((iVar1 != 0) && (*(char *)(param_1 + 4) == '\x05')) {
    *(undefined1 *)(param_1 + 4) = 0;
  }
  FUN_ram_02e30dc4();
  FUN_ram_02e3478e();
  FUN_ram_02e30e26(0xffffffff);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x114);
  (*pcVar2)(*(undefined1 *)(param_1 + 4),pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x11c);
  (*pcVar2)(*(undefined1 *)(param_1 + 5),pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3dc);
  (*pcVar2)(*(undefined1 *)(param_1 + 6),pcVar2);
  if (*(char *)(param_1 + 4) == '\x06') {
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa28);
    (*pcVar2)(*(undefined1 *)(param_1 + 7),pcVar2);
  }
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x154);
  (*pcVar2)(*(byte *)(param_1 + 8) & 1,pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x15c);
  (*pcVar2)(*(byte *)(param_1 + 8) >> 1 & 1,pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x164);
  (*pcVar2)(*(byte *)(param_1 + 8) >> 2 & 1,pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x16c);
  (*pcVar2)(*(byte *)(param_1 + 8) >> 3 & 1,pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x18c);
  (*pcVar2)(*(byte *)(param_1 + 8) >> 4 & 3,pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x194);
  (*pcVar2)(*(byte *)(param_1 + 8) >> 6,pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1c0);
  (*pcVar2)(*(byte *)(param_1 + 9) & 1,pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1c8);
  (*pcVar2)(*(byte *)(param_1 + 9) >> 1 & 3,pcVar2);
  FUN_ram_02e290f4();
  if (*(char *)(param_1 + 4) == '\x06') {
    FUN_ram_02e28b3e();
  }
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1e0);
  (*pcVar2)(pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x150);
  (*pcVar2)(pcVar2);
  return 0;
}
