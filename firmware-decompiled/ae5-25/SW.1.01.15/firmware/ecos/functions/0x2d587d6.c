// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d57722、s、FUN_ram_02dc7cd6，使用字符串 "[GCU]: Enter:%s "，并访问全局量 LAB_ram_02d58894，根据条件分支处理。
// 名称：FUN_ram_02d587d6
// 地址：0x2d587d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d587d6(int *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  char local_11;

  local_11 = '\x05';
  *param_1 = 0;
  FUN_ram_02e6869e("[GCU]: Enter:%s \n","DVD_GCU_CALLBACK_GetCurrentVideoAtr");
  iVar1 = FUN_ram_02d57722(&local_11);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("GetDomain Failed\n");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x11bc,
                     "DVD_GCU_CALLBACK_GetCurrentVideoAtr");
    return;
  }
  if (local_11 == '\x03') {
    iVar1 = *(int *)(unaff_gp + -0x25b4);
    *param_1 = *(int *)(iVar1 + 0x3c) + 0x48;
    uVar2 = (uint)*(ushort *)(*(int *)(iVar1 + 0x3c) + 0x48);
  }
  else if (local_11 == '\x04') {
    iVar1 = *(int *)(unaff_gp + -0x25b4);
    *param_1 = *(int *)(iVar1 + 0x3c) + 0x5c;
    uVar2 = (uint)*(ushort *)(*(int *)(iVar1 + 0x3c) + 0x5c);
  }
  else {
    if (local_11 != '\x02') goto LAB_ram_02d58894;
    iVar1 = *(int *)(unaff_gp + -0x25b4);
    *param_1 = *(int *)(iVar1 + 0x38) + 0x40;
    uVar2 = (uint)*(ushort *)(*(int *)(iVar1 + 0x38) + 0x40);
  }
  *(uint *)(unaff_gp + -0x1e218) = uVar2 >> 0xc & 3;
LAB_ram_02d58894:
  FUN_ram_02dc7cd6(*(undefined4 *)(unaff_gp + -0x1e218));
  return;
}
