// 功能：QCA6125 补丁 0x2b56c，以编号定位 0x7c 字节对象，用 +0x72 的长度申请记录，成功时经 0x1177c 入队并发出高位通知。
// 名称：FUN_000f0bec
// 地址：0xf0bec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2b56c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000f0bec(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;

  piVar1 = _DAT_0002b88c;
  iVar4 = param_1 * 0x7c;
  uVar2 = (uint)*(byte *)(iVar4 + *_DAT_0002b88c + 0x72);
  if ((uVar2 == 0) ||
     (puVar3 = (undefined1 *)(*(code *)*_DAT_0002b890)(uVar2 + 3), puVar3 == (undefined1 *)0x0)) {
    return 0;
  }
  *puVar3 = 0;
  puVar3[1] = (char)param_1;
  puVar3[2] = *(undefined1 *)(iVar4 + *piVar1 + 0x72);
  iVar4 = iVar4 + *piVar1;
  func_0x00055434(puVar3 + 3,iVar4 + 0x71,*(undefined1 *)(iVar4 + 0x72));
  (*(code *)*_DAT_0002b898)(puVar3,_DAT_0002b894);
  (*(code *)*_DAT_0002b8a0)(*_DAT_0002b89c,0x80000000);
  return 1;
}
