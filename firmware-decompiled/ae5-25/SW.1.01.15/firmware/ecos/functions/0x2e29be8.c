// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e290f4，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e29be8
// 地址：0x2e29be8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e29be8(undefined2 *param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  int iVar3;
  int unaff_gp;
  char local_11;

  if (param_1 == (undefined2 *)0x0) {
    return 2;
  }
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar2)(&local_11,pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x13c);
  (*pcVar2)(*param_1,param_1[1],pcVar2);
  pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1f8);
  (*pcVar2)(*(undefined1 *)(param_1 + 2),pcVar2);
  FUN_ram_02e290f4();
  if (*(char *)(param_1 + 2) == '\x01') {
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x210);
    (*pcVar2)(*(undefined1 *)((int)param_1 + 5),pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x208);
    (*pcVar2)(*(undefined1 *)(param_1 + 3),pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x200);
    uVar1 = *(undefined1 *)((int)param_1 + 7);
  }
  else {
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x210);
    (*pcVar2)(0,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x208);
    (*pcVar2)(0,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x200);
    uVar1 = 0;
  }
  (*pcVar2)(uVar1,pcVar2);
  iVar3 = *(int *)(unaff_gp + 0x7c0);
  switch(*(undefined1 *)((int)param_1 + 9)) {
  case 1:
  case 2:
    (**(code **)(iVar3 + 0x418))(0,*(code **)(iVar3 + 0x418));
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x260);
    uVar1 = *(undefined1 *)((int)param_1 + 9);
    break;
  case 3:
  case 4:
    (**(code **)(iVar3 + 0x260))(0,*(code **)(iVar3 + 0x260));
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3f8);
    (*pcVar2)(*(byte *)(param_1 + 4) >> 4 & 3,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x400);
    (*pcVar2)(*(byte *)(param_1 + 4) >> 2 & 1,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x408);
    (*pcVar2)(*(byte *)(param_1 + 4) >> 1 & 1,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x410);
    (*pcVar2)(*(byte *)(param_1 + 4) & 1,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x430);
    (*pcVar2)(1,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x428);
    (*pcVar2)(*(char *)((int)param_1 + 9) + -3,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x418);
    uVar1 = 1;
    break;
  default:
    (**(code **)(iVar3 + 0x260))(0,*(code **)(iVar3 + 0x260));
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x418);
    uVar1 = 0;
  }
  (*pcVar2)(uVar1,pcVar2);
  if (local_11 == '\x03') {
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x358);
    (*pcVar2)(*(byte *)(param_1 + 5) >> 4,*(byte *)(param_1 + 5) & 0xf,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x360);
    uVar1 = *(undefined1 *)((int)param_1 + 0xb);
  }
  else {
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x218);
    uVar1 = *(undefined1 *)(param_1 + 5);
  }
  (*pcVar2)(uVar1,pcVar2);
  return 0;
}
