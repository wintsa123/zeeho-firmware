// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3bad6，使用字符串 "[Disp][%s:%d] Enter luma write "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3bd9a
// 地址：0x2e3bd9a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3bd9a(char *param_1)

{
  byte bVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02e6869e("[Disp][%s:%d] Enter luma write\n","DRV_VPP_Luma_Write",0x1090);
  iVar2 = unaff_gp + 0x20134;
  *(char *)(iVar2 + (uint)(byte)param_1[3] * 4 + 0x379) = param_1[1];
  *(char *)(iVar2 + (uint)(byte)param_1[3] * 4 + 0x37a) = param_1[2];
  *(char *)(iVar2 + ((byte)param_1[3] + 0xde) * 4) = *param_1;
  if (*param_1 == '\0') {
    *(uint *)(*(int *)(unaff_gp + 0xe94) + 0x900) =
         *(uint *)(*(int *)(unaff_gp + 0xe94) + 0x900) & 0xfffffffd;
    bVar1 = param_1[3];
    iVar2 = unaff_gp + (uint)bVar1 * 0x78;
    *(uint *)(iVar2 + 0x948) = *(uint *)(iVar2 + 0x948) & 0xfffffffd;
    *(undefined1 *)(unaff_gp + 0x890 + (uint)bVar1 * 2) = 1;
    return;
  }
  FUN_ram_02e3bad6(param_1[3],param_1);
  return;
}
