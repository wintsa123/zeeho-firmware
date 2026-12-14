// 功能：QCA6125 补丁 0x46bb2，以编号选择 0x7c 字节表项，检查 +0x6c 后遍历对应消息队列，通过 0x11794 逐个取得分段。
// 名称：FUN_0010c232
// 地址：0x10c232
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x46bb2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0010c232(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbStack_44;
  uint uStack_40;
  int iStack_18;

  piVar3 = _DAT_00046cfc;
  uStack_40 = 0;
  iVar4 = param_1 * 0x7c;
  if (*(short *)(iVar4 + *_DAT_00046cfc + 0x6c) != 0) {
    iVar5 = param_1 * 0xc + _DAT_00046d00;
    uVar6 = (*(code *)*_DAT_00046d04)();
    *(undefined1 *)(iVar4 + *piVar3 + 0x72) = 0;
    pbStack_44 = (byte *)(*(code *)*_DAT_00046d08)(iVar5,0);
    uVar12 = 1;
    if (uVar6 != 0) {
      iStack_18 = param_4;
      do {
        uVar11 = (uint)*pbStack_44;
        if ((pbStack_44[uVar11 + 1] & 0xf) == param_3) {
          uVar8 = uStack_40 + uVar11 + 1;
          if (0x3f - param_2 <= (int)uVar8) {
            return uStack_40;
          }
          bVar1 = pbStack_44[1];
          if (((int)((uint)pbStack_44[uVar11 + 1] << 0x18) < 0) && (*_DAT_00046d0c == bVar1)) {
            (**(code **)(_DAT_00046d0c + 4))(param_1,pbStack_44,uVar11);
          }
          uStack_40 = uVar8 & 0xff;
          func_0x00055434(iStack_18,pbStack_44,uVar11 + 1);
          iStack_18 = iStack_18 + uVar11 + 1;
          iVar10 = *_DAT_00046cfc;
          iVar9 = iVar4 + iVar10;
          bVar2 = *(byte *)(iVar9 + 0x72);
          *(byte *)(iVar9 + 0x72) = bVar2 + 1;
          *(byte *)((uint)bVar2 + iVar10 + iVar4 + 0x71) = bVar1;
          pbVar7 = (byte *)(*(code *)*_DAT_00046d08)(iVar5,pbStack_44);
          (*(code *)*_DAT_00046d10)(iVar5,pbStack_44);
          (*(code *)*_DAT_00047114)(pbStack_44,iVar5);
          pbStack_44 = pbVar7;
        }
        else {
          pbStack_44 = (byte *)(*(code *)*_DAT_00047118)(iVar5,pbStack_44);
        }
        uVar12 = uVar12 + 1 & 0xff;
      } while (uVar12 <= uVar6);
    }
  }
  return uStack_40;
}
