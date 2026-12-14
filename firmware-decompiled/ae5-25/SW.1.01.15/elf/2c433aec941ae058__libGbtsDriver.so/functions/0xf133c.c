// 功能：QCA6125 补丁 0x2bcbc，查询并保存当前记录指针，依据类型选择将指针向后移两字节或改用另一记录地址。
// 名称：FUN_000f133c
// 地址：0xf133c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2bcbc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f133c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;

  pbVar5 = (byte *)(*(code *)*_DAT_0002bd90)();
  iVar3 = _DAT_0002bd4c;
  iVar2 = _DAT_0002bd00;
  *(byte **)(_DAT_0002bd4c + 0x7c) = pbVar5;
  if ((*(char *)(iVar2 + 10) != '\a') && (*(char *)(iVar2 + 10) != '\b')) {
    *(byte **)(iVar2 + 4) = pbVar5;
    return;
  }
  func_0x00020c80(_DAT_0002c190,0x54);
  iVar4 = _DAT_0002c194;
  *(undefined4 *)(_DAT_0002c194 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 4) = 0;
  if (*(byte *)(iVar2 + 1) != 0) {
    bVar1 = *pbVar5;
    if ((bVar1 & 0x3f) < *(byte *)(iVar2 + 1)) {
      FUN_000f118c();
      if ((bVar1 & 0x3f) < *_DAT_0002c198) {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      else if ((*(byte *)(_DAT_0002c190 + 1) & 1) != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar3 + 0x7c) + 2;
      }
    }
  }
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(_DAT_0002c190 + 4);
  return;
}
