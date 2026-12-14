// 功能：QCA6125 补丁 0x34522，遍历 0xc48 起的八字节表，检查指针、类型和关联状态，扫描到编号 22 后保存汇总值。
// 名称：FUN_000f9ba2
// 地址：0xf9ba2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x34522 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9ba2(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  uint uVar5;

  iVar1 = _DAT_000345f0;
  uVar5 = 0;
  iVar2 = *(int *)(_DAT_000345e4 + 0x34);
  uVar4 = 0;
  do {
    iVar3 = *(int *)(iVar1 + uVar4 * 8);
    if (((iVar3 != 0) && (*(char *)(uVar4 * 8 + iVar1 + 4) == '\x01')) &&
       (*(int *)(iVar3 + 0x164) != 0)) {
      uVar5 = uVar5 | *(uint *)(iVar3 + 0x300);
      if ((-1 < iVar2 << 0x1e) && ((int)(*(uint *)(iVar3 + 0x300) << 0x1e) < 0)) {
        (*(code *)*_DAT_000345f4)
                  (iVar3,0,*(undefined2 *)(iVar3 + 0x2f6),(code *)*_DAT_000345f4,in_r3);
      }
    }
    do {
      uVar4 = uVar4 + 1 & 0xff;
      if (0x16 < uVar4) {
        *(uint *)(_DAT_000345e4 + 0x34) = uVar5;
        return;
      }
    } while (0x16 < uVar4);
  } while( true );
}
