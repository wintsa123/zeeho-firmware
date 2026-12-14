// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e37bd8，使用字符串 "[Disp][%s:%d] PQ tool Read Hue:==%d== "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e380ca
// 地址：0x2e380ca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e380ca(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  int local_1c [2];
  undefined2 local_14;
  undefined2 local_12;

  if (*(char *)(param_1 + 2) == '\x01') {
    local_1c[0] = *(int *)(unaff_gp + -0x1ed4c);
  }
  else {
    local_1c[0] = *(int *)(unaff_gp + 0x7f8);
  }
  iVar2 = unaff_gp + 0x20134 + local_1c[0] * 0xc;
  uVar3 = *(undefined4 *)(iVar2 + 0x2d4);
  *(undefined1 *)((int)param_1 + 10) = *(undefined1 *)(iVar2 + 0x2de);
  uVar1 = *(undefined1 *)(iVar2 + 0x2df);
  *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)(iVar2 + 0x2dd);
  *(undefined1 *)((int)param_1 + 0xb) = uVar1;
  *param_1 = uVar3;
  FUN_ram_02e6869e("[Disp][%s:%d] PQ tool Read Hue:==%d==\n","DRV_DMIX_PQ_Tool_Read",0x328);
  iVar2 = FUN_ram_02e37bd8(local_1c);
  if (iVar2 == 0) {
    *(undefined2 *)(param_1 + 1) = local_12;
    *(undefined2 *)((int)param_1 + 6) = local_14;
  }
  return;
}
