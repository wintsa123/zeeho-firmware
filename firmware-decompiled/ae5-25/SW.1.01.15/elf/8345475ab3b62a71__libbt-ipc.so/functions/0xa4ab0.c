// 功能：BW2231 内嵌 QCA 补丁 0x1c33c，首次使用时在 0x28f54 建立四个 8 字节表项，遍历编号 0 至 3，匹配后从该项 +4 尾跳到回调。
// 名称：FUN_000a4ab0
// 地址：0xa4ab0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 的 TLV 代码段按 0x19b08 重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a4ab0(uint param_1)

{
  undefined1 *puVar1;
  uint uVar2;

  puVar1 = _DAT_0001c3b8;
  uVar2 = 0;
  if (*(int *)(_DAT_0001c3b8 + 4) == 0) {
    *_DAT_0001c3b8 = 0;
    *(undefined4 *)(puVar1 + 4) = _DAT_0001c3bc;
    *(undefined4 *)(puVar1 + 0xc) = _DAT_0001c3c0;
    puVar1[8] = 1;
    *(undefined4 *)(puVar1 + 0x14) = _DAT_0001c3c4;
    puVar1[0x10] = 2;
    *(undefined4 *)(puVar1 + 0x1c) = _DAT_0001c3c8;
    puVar1[0x18] = 3;
  }
  do {
    if ((byte)puVar1[uVar2 * 8] == param_1) {
                    /* WARNING: Could not recover jumptable at 0x0001c3dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(puVar1 + uVar2 * 8 + 4))();
      return;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 4);
  return;
}
