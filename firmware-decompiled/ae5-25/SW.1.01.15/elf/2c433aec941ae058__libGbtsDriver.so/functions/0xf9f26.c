// 功能：QCA6125 补丁 0x348a6，检查 0x7c8 记录的模式位，选择要应用的时间参数，零值路径使用 0x10 作为默认间隔。
// 名称：FUN_000f9f26
// 地址：0xf9f26
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x348a6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9f26(void)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = _DAT_00034a4c;
  pbVar2 = _DAT_00034a48;
  bVar1 = *_DAT_00034a44;
  bVar3 = ~*(byte *)(_DAT_00034a40 + 0x10) & 0x82;
  iVar6 = *(int *)(_DAT_00034a4c + 0xc);
  iVar5 = *(int *)(_DAT_00034a4c + 8);
  if ((~*(byte *)(_DAT_00034a40 + 0x10) & 0x81) == 0) {
    if (bVar3 == 0) {
      *_DAT_00034a48 = *_DAT_00034a50 | bVar1;
      func_0x00020c80(_DAT_00034a38,0x48);
      FUN_000f9d08(iVar5,iVar6,*(undefined4 *)(_DAT_00034a5c + 8),
                   *(undefined4 *)(_DAT_00034a5c + 0xc),_DAT_00034a58,_DAT_00034a54);
      FUN_000f9dee(_DAT_00034a5c,_DAT_00034a4c,*(undefined4 *)(_DAT_00034a38 + 8),
                   *(undefined4 *)(_DAT_00034a38 + 0xc));
      goto LAB_00034944;
    }
  }
  else if (bVar3 == 0) {
    func_0x000554dc(_DAT_00034a38,_DAT_00034a5c,0x48);
    *pbVar2 = bVar1;
    goto LAB_00034944;
  }
  if ((iVar5 == 0) || (iVar6 == 0)) {
    *(undefined4 *)(_DAT_00034a4c + 0x1c) = 0x10;
    *(undefined4 *)(iVar4 + 0x24) = 1;
    *(undefined4 *)(iVar4 + 0x20) = 0x10;
    *(undefined1 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 4) = 1;
    FUN_000f9d7e();
  }
  func_0x000554dc(_DAT_00034a38,_DAT_00034a4c,0x48);
  *pbVar2 = *_DAT_00034a50;
LAB_00034944:
  iVar5 = _DAT_00034a60;
  iVar4 = _DAT_00034a38;
  iVar6 = *(int *)(_DAT_00034a38 + 8);
  if (iVar6 == 0) {
    iVar6 = 0x10;
  }
  *(int *)(_DAT_00034a60 + 0x20) = iVar6;
  iVar4 = *(int *)(iVar4 + 0xc);
  if (iVar4 == 0) {
    iVar4 = 0x10;
  }
  *(int *)(iVar5 + 0x1c) = iVar4;
  return;
}
