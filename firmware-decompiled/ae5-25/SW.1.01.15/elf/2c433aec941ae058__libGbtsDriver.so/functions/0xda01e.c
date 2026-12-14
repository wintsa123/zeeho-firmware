// 功能：QCA6574 补丁 0x1a3a2，申请类型 0xfd56 的两字节响应，核对状态及输入 +4 的类型，写入状态码和输入 +3 字节后提交。
// 名称：FUN_000da01e
// 地址：0xda01e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x1a3a2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000da01e(int param_1)

{
  byte bVar1;
  char *pcVar2;
  ushort *puVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  byte bVar8;
  uint uStack_30;
  uint uStack_2c;

  uVar7 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  bVar4 = 0;
  bVar8 = 0;
  iVar5 = (*(code *)*_DAT_0001a734)(_DAT_0001a730,2);
  if (iVar5 == 0) {
    return;
  }
  if (*_DAT_0001a72c == '\0') {
    uVar7 = 0xc;
    goto LAB_0001a4ba;
  }
  bVar1 = *(byte *)(param_1 + 4);
  if (bVar1 < 4) {
    if (bVar1 == 0) {
LAB_0001a448:
      puVar3 = _DAT_0001a740;
      pcVar2 = _DAT_0001a72c;
      if (((_DAT_0001a72c[1] == bVar1) && (_DAT_0001a740[1] == uStack_30)) &&
         ((*_DAT_0001a740 == uStack_2c &&
          (((byte)_DAT_0001a740[2] == bVar4 && (_DAT_0001a72c[3] == bVar8)))))) goto LAB_0001a4ba;
      _DAT_0001a72c[1] = bVar1;
      if (bVar1 != 0) {
        puVar3[1] = (ushort)uStack_30;
        *puVar3 = (ushort)uStack_2c;
        *(byte *)(puVar3 + 2) = bVar4;
        pcVar2[3] = bVar8;
        if (bVar1 == 1) {
          *(undefined1 *)((int)puVar3 + 5) = 0;
        }
        else {
          *(undefined1 *)((int)puVar3 + 5) = 1;
        }
        if (pcVar2[2] == '\x01') {
          *_DAT_0001a744 = 1;
          goto LAB_0001a4ba;
        }
      }
      if (pcVar2[2] == '\x02') {
        if (bVar1 != 0) goto LAB_0001a4ba;
LAB_0001a4b2:
        uVar6 = 0;
      }
      else {
        if (bVar1 == 0) goto LAB_0001a4b2;
        uVar6 = 1;
      }
      (*(code *)*_DAT_0001a748)(uVar6);
      goto LAB_0001a4ba;
    }
    uStack_2c = *(uint *)(param_1 + 5);
    if (((uStack_2c - 4 < _DAT_0001a738) &&
        (uStack_30 = *(uint *)(param_1 + 9), uStack_30 - 4 < _DAT_0001a738)) &&
       (uStack_2c <= uStack_30)) {
      if (uStack_30 >> 0x10 != 0) {
        uStack_2c = func_0x00025914(uStack_2c * 0xffff,uStack_30);
        uStack_30 = _DAT_0001a73c;
        if (uStack_2c < 4) {
          uStack_2c = 4;
        }
      }
      bVar4 = *(byte *)(param_1 + 0xd) & 1;
      bVar8 = *(byte *)(param_1 + 0xe);
      if (bVar8 < 2) goto LAB_0001a448;
    }
  }
  uVar7 = 0x12;
LAB_0001a4ba:
  *(undefined1 *)(iVar5 + 5) = uVar7;
  *(undefined1 *)(iVar5 + 6) = *(undefined1 *)(param_1 + 3);
  (*(code *)*_DAT_0001a720)(iVar5);
  return;
}
