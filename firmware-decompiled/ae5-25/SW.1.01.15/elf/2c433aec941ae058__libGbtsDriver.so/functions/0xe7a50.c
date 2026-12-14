// 功能：QCA6125 补丁 0x223d0，按配置总数扣除未启用项目，检查两路活动状态，在结束路径通知两个回调并清除 0x572e4。
// 名称：FUN_000e7a50
// 地址：0xe7a50
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x223d0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7a50(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;

  iVar1 = _DAT_000226a0;
  uVar4 = 0;
  cVar5 = *(char *)(_DAT_000226a0 + 0x1e);
  if (cVar5 != '\0') {
    do {
      iVar2 = *(int *)(_DAT_00022674 + uVar4 * 0x28);
      if ((iVar2 == 0) || (-1 < (int)((uint)*(byte *)(iVar2 + 0x2b6) << 0x1e))) {
        cVar5 = cVar5 + -1;
        if (uVar4 == 0) {
          puVar3 = _DAT_00022688;
          iVar2 = _DAT_0002266c;
        }
        else {
          puVar3 = _DAT_00022684;
          iVar2 = _DAT_00022680;
        }
        if (*(char *)(iVar2 + 0x17) != '\0') {
          *(undefined1 *)(iVar2 + 0x17) = 0;
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          *(undefined1 *)(puVar3 + 5) = 0;
          puVar3[10] = 0;
          puVar3[0xb] = 0;
          puVar3[0xc] = 0;
          *(undefined2 *)(puVar3 + 0xd) = 0;
          *(undefined2 *)((int)puVar3 + 0x36) = 0;
          *(undefined2 *)(puVar3 + 0xe) = 0;
          *(undefined1 *)(puVar3 + 0xf) = 0;
          (*(code *)*_DAT_000226a4)(puVar3 + 6);
          *(undefined1 *)(_DAT_00022694 + uVar4 + 0xd) = 0;
        }
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < *(byte *)(iVar1 + 0x1e));
  }
  if ((cVar5 == '\0') && ((*(ushort *)(_DAT_000226a8 + 0x1a) & 1) != 0)) {
    (*(code *)*_DAT_000226ac)();
    (*(code *)*_DAT_000226b0)();
    (*(code *)*_DAT_000226b4)(0x20);
    *_DAT_0002269c = 0;
  }
  return;
}
