// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e618d6、FUN_ram_02e5c1b4、FUN_ram_02e6869e，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，按多分支选择处理路径。
// 名称：FUN_ram_02e5d6fc
// 地址：0x2e5d6fc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e5d6fc(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int unaff_gp;

  iVar3 = FUN_ram_02e618d6();
  uVar1 = **(ushort **)(unaff_gp + 0x1270) << 8;
  uVar2 = **(ushort **)(unaff_gp + 0x1270) >> 8;
  uVar4 = FUN_ram_02e5c1b4(0);
  if ((uVar4 < 2) || (uVar4 == 4)) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_mem.c","GetBsBufSize",0x1af);
    pcVar5 = "invalid state:%d \n";
    param_1 = uVar4;
LAB_ram_02e5d75a:
    FUN_ram_02e6869e(pcVar5,param_1);
  }
  else {
    switch(param_1) {
    case 1:
      if ((uVar2 & 1) != 0) {
        uVar4 = (uint)*(ushort *)(iVar3 + 0x12);
        goto LAB_ram_02e5d7ec;
      }
      break;
    case 2:
      if ((uVar2 & 2) != 0) {
        uVar4 = (uint)*(ushort *)(iVar3 + 0x14);
        goto LAB_ram_02e5d7ec;
      }
      break;
    case 3:
      if ((uVar2 & 4) != 0) {
        uVar4 = (uint)*(ushort *)(iVar3 + 0x1c);
        goto LAB_ram_02e5d7ec;
      }
      break;
    case 4:
      if ((uVar2 & 8) != 0) {
        uVar4 = (uint)*(ushort *)(iVar3 + 0x18);
        goto LAB_ram_02e5d7ec;
      }
      break;
    case 5:
      if ((uVar2 & 0x10) != 0) {
        uVar4 = (uint)*(ushort *)(iVar3 + 0x1a);
        goto LAB_ram_02e5d7ec;
      }
      break;
    case 6:
      if ((uVar2 & 0x20) != 0) {
        uVar4 = (uint)*(ushort *)(iVar3 + 0x1e);
        goto LAB_ram_02e5d7ec;
      }
      break;
    case 7:
      uVar4 = (uint)*(ushort *)(iVar3 + 0x20);
LAB_ram_02e5d7ec:
      return uVar4 << 10;
    case 8:
      if ((uVar1 & 0x200) != 0) {
        uVar4 = (uint)*(ushort *)(iVar3 + 0x2a);
        goto LAB_ram_02e5d7ec;
      }
      break;
    case 9:
      if ((uVar2 & 0x20) != 0) {
        return (uint)*(ushort *)(iVar3 + 0x1e) << 0xc;
      }
      break;
    case 10:
      if ((short)(uVar1 | uVar2) < 0) {
        uVar4 = (uint)*(ushort *)(iVar3 + 0x2c);
        goto LAB_ram_02e5d7ec;
      }
      break;
    default:
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_mem.c","GetBsBufSize",0x1e0);
      pcVar5 = "wrong media id:%d\n";
      goto LAB_ram_02e5d75a;
    }
  }
  return 0;
}
