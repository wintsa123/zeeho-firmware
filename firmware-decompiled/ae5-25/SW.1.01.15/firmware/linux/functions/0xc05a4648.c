// 功能：查询光盘介质状态：读取 TOC 头与条目判断曲目组织是否存在，返回 CDS_DISC_OK 或介质无效状态。
// 名称：sr_disk_status
// 地址：0xc05a4648
// 组件：Linux
// 反编译器：Ghidra 12.2

bool sr_disk_status(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  byte bStack_26;
  byte bStack_25;
  undefined1 uStack_24;
  byte bStack_23;
  undefined1 uStack_22;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = sr_read_tochdr(param_1,&bStack_26);
  if (iVar1 != 0) {
    return iVar1 == -0x7b;
  }
  uVar2 = (uint)bStack_26;
  if (uVar2 <= bStack_25) {
    do {
      uStack_24 = (undefined1)uVar2;
      uVar2 = uVar2 + 1;
      uStack_22 = 1;
      iVar1 = sr_read_tocentry(param_1,&uStack_24);
      if (iVar1 != 0) {
        return false;
      }
      if ((int)((uint)bStack_23 << 0x19) < 0) {
        if ((*(byte *)(iVar4 + 0x14) & 4) == 0) {
          uVar3 = 0x65;
        }
        else {
          uVar3 = 0x67;
        }
        return (bool)uVar3;
      }
    } while ((int)uVar2 <= (int)(uint)bStack_25);
  }
  return (bool)100;
}
