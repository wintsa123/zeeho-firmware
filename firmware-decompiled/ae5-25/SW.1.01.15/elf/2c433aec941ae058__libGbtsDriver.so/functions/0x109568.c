// 功能：QCA6125 补丁 0x43ee8，检查全局开关和通道模式，按模式从输入中提取参数并更新 0x58ed0 的多个计时字段。
// 名称：FUN_00109568
// 地址：0x109568
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x43ee8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109568(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;

  iVar1 = _DAT_00043f90;
  bVar4 = 0;
  if ((*(char *)(_DAT_00043f7c + 1) != '\0') && (*(char *)(_DAT_00043fb4 + 0x18) != '\x01')) {
    if (*(char *)(_DAT_00043fb4 + 0x18) == '\0') {
      func_0x00056100();
      return;
    }
    uVar3 = 0;
    do {
      uVar6 = 0;
      cVar7 = ' ';
      do {
        if (((*(uint *)(uVar3 * 4 + _DAT_00043fb0 + 0x34) ^ param_1[uVar3]) >> (uVar6 & 0xff) & 1)
            != 0) {
          bVar4 = bVar4 + 1;
        }
        uVar6 = uVar6 + 1;
        cVar7 = cVar7 + -1;
      } while (cVar7 != '\0');
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 3);
    if (3 < bVar4) {
      if (*(int *)(_DAT_00043f90 + 4) == 0) {
        FUN_0010948e();
        return;
      }
      *(byte *)(_DAT_00043f78 + 4) = *(byte *)(_DAT_00043f78 + 4) | 1;
      uVar5 = *param_1;
      uVar2 = param_1[2];
      *(undefined4 *)(iVar1 + 0x18) = param_1[1];
      *(undefined4 *)(iVar1 + 0x14) = uVar5;
      *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    }
  }
  return;
}
