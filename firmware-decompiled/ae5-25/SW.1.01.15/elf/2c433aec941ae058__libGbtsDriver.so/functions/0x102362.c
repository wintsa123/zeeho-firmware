// 功能：QCA6125 补丁 0x3cce2，依据 0x166 中的数量遍历对象指针，筛查 +0x292 和 +0x293 是否含指定状态值 0x87 或 0x81。
// 名称：FUN_00102362
// 地址：0x102362
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3cce2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102362(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;

  iVar2 = _DAT_0003ce04;
  bVar1 = false;
  uVar6 = (uint)*_DAT_0003ce00;
  uVar3 = 0;
  if (uVar6 != 0) {
    do {
      iVar7 = *(int *)(_DAT_0003ce04 + uVar3 * 4);
      if ((iVar7 != 0) &&
         ((((*(char *)(iVar7 + 0x292) == -0x79 || (*(char *)(iVar7 + 0x293) == -0x79)) ||
           (*(char *)(iVar7 + 0x292) == -0x7f)) || (*(char *)(iVar7 + 0x293) == -0x7f)))) {
        bVar1 = true;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < uVar6);
    if (bVar1) {
      return;
    }
  }
  uVar3 = 0;
  if (uVar6 != 0) {
    do {
      iVar7 = *(int *)(iVar2 + uVar3 * 4);
      if (((iVar7 != 0) && (*(char *)(iVar7 + 0x292) == '\0')) &&
         ((-1 < (int)((uint)*(byte *)(iVar7 + 0x293) << 0x18) &&
          ((iVar4 = (*(code *)*_DAT_0003ce08)(iVar7), iVar4 == 0 &&
           (puVar5 = (undefined1 *)(*(code *)*_DAT_0003ce0c)(iVar7), puVar5 != (undefined1 *)0x0))))
         )) {
        (*(code *)*_DAT_0003ce10)(*puVar5,iVar7,puVar5);
        iVar4 = (*(code *)*_DAT_0003ce14)(puVar5);
        if (iVar4 == 0) {
          (*(code *)*_DAT_0003cdf0)(puVar5);
        }
        if (*(char *)(iVar7 + 0x292) == -0x79) {
          return;
        }
        if (*(char *)(iVar7 + 0x293) == -0x79) {
          return;
        }
        if (*(char *)(iVar7 + 0x292) == -0x7f) {
          return;
        }
        if (*(char *)(iVar7 + 0x293) == -0x7f) {
          return;
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < *_DAT_0003ce00);
  }
  return;
}
