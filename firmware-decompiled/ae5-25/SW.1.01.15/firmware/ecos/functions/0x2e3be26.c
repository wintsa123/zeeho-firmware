// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Brightness:=0x%x, Contrast:=0x%…"，读写参数对象字段。
// 名称：FUN_ram_02e3be26
// 地址：0x2e3be26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3be26(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = unaff_gp + 0x20134 + ((byte)param_1[3] + 0xde) * 4;
  uVar1 = *(undefined1 *)(unaff_gp + 0x20134 + ((byte)param_1[3] + 0xde) * 4);
  uVar2 = *(undefined1 *)(iVar3 + 2);
  param_1[1] = *(undefined1 *)(iVar3 + 1);
  param_1[2] = uVar2;
  *param_1 = uVar1;
  FUN_ram_02e6869e("[Disp][%s:%d] Brightness:=0x%x, Contrast:=0x%x\n","DRV_VPP_Luma_Read",0x10ba);
  return;
}
