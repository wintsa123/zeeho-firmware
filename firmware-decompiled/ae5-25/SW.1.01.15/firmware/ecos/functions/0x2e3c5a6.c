// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d10ba6，使用字符串 "[Disp][%s:%d] vpp %d: buf size %d x %d, pitch…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e3c5a6
// 地址：0x2e3c5a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3c5a6(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  puVar3 = (undefined4 *)(unaff_gp + 0x20588 + param_1 * 0xc0);
  uVar5 = *(ushort *)((int)puVar3 + 0x62) + 0x7f & 0xffffff80;
  uVar2 = (*(ushort *)(puVar3 + 0x19) + 0xf & 0xfffffff0) * uVar5;
  FUN_ram_02e6869e("[Disp][%s:%d] vpp %d: buf size %d x %d, pitch %d, color %d, lumasize %d, crmasize %d\n"
                   ,"DRV_Copy_VPP_Buf",0x1790,param_1,(uint)*(ushort *)((int)puVar3 + 0x62),
                   (uint)*(ushort *)(puVar3 + 0x19),uVar5,*(undefined1 *)((int)puVar3 + 0x5e),uVar2,
                   uVar2 >> 1);
  if (*(char *)((int)puVar3 + 0x5e) == '\0') {
    iVar4 = uVar2 + param_2;
    if ((*(int *)(unaff_gp + 0x2053c) == 0) || (*(int *)(unaff_gp + 0x20540) == 0)) {
      FUN_ram_02e6869e("[Disp][%s:%d] 1D buf, yuv420\n","DRV_Copy_VPP_Buf",0x1796);
      puVar3 = (undefined4 *)(unaff_gp + 0x20588 + param_1 * 0xc0);
      FUN_ram_02d10ba6(param_2,*puVar3,uVar2);
      uVar1 = puVar3[1];
      uVar2 = uVar2 >> 1;
    }
    else {
      FUN_ram_02e6869e("[Disp][%s:%d] 2D buf, yuv420\n","DRV_Copy_VPP_Buf",0x179c);
      FUN_ram_02d10ba6(param_2,*(undefined4 *)(unaff_gp + 0x2053c),uVar2);
      uVar1 = *(undefined4 *)(unaff_gp + 0x20540);
    }
    FUN_ram_02d10ba6(iVar4,uVar1,uVar2);
    return;
  }
  if (*(char *)((int)puVar3 + 0x5e) != '\x01') {
    FUN_ram_02e6869e("[Disp][%s:%d] Unsupport buffer format\n","DRV_Copy_VPP_Buf",0x17b3);
    return;
  }
  iVar4 = puVar3[1];
  FUN_ram_02e6869e("[Disp][%s:%d] 1D buf, yuv422\n","DRV_Copy_VPP_Buf",0x17a7);
  FUN_ram_02d10ba6(param_2,*puVar3,uVar2);
  param_2 = uVar2 + param_2;
  for (uVar2 = 0; uVar2 < *(ushort *)(puVar3 + 0x19); uVar2 = uVar2 + 2) {
    FUN_ram_02d10ba6(param_2,iVar4,uVar5);
    param_2 = param_2 + uVar5;
    iVar4 = iVar4 + uVar5 * 2;
  }
  return;
}
