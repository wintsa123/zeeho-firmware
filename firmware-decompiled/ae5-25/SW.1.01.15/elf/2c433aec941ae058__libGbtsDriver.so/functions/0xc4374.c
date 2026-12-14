// 功能：bcm88335 补丁 0xd40a0，检查输入类型与 +4 的状态，类型 8 时清 +7 的 0x08 位。匹配记录时调用 0x68b34 处理六字节内容并更新相关标记。类型 9 等路径上 r7、r8 的来源仍待核对。
// 名称：FUN_000c4374
// 地址：0xc4374
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm88335 补丁 0xd40a0。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000c4374(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 unaff_r7;
  undefined1 unaff_r8;

  if (*_DAT_000d414c != '\0') {
    if (*(byte *)(param_1 + 2) == 8) {
      unaff_r8 = 0x7f;
      *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf7;
      unaff_r7 = 0x7f;
    }
    else if (9 < *(byte *)(param_1 + 2)) {
      unaff_r8 = *(undefined1 *)(param_1 + 0xb);
      unaff_r7 = *(undefined1 *)(param_1 + 0xc);
    }
    if ((*(char *)(param_1 + 4) == '\x01') &&
       (puVar2 = (undefined4 *)func_0x00043100(*(undefined2 *)(param_1 + 5),1),
       puVar1 = _DAT_000d4150, puVar2 != (undefined4 *)0x0)) {
      func_0x00068b34(_DAT_000d4150 + 1,puVar2 + 10,6);
      func_0x00056aa4(puVar1 + 0xe,7,0xffffff80);
      *(undefined1 *)(puVar1 + 3) = 0;
      *puVar1 = 0xff;
      *(undefined1 *)((int)puVar1 + 0xd) = 0;
      *(undefined1 *)((int)puVar1 + 0xb) = 0;
      if (((puVar2[7] & 0xff) >> 3) - 8 < 5) {
        *puVar1 = *puVar2;
        *(undefined1 *)((int)puVar1 + 0xd) = 1;
        if (*(byte *)(param_1 + 7) < 8) {
          *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_1 + 7);
          *(undefined1 *)((int)puVar1 + 0x11) = *(undefined1 *)(param_1 + 8);
          *(undefined1 *)((int)puVar1 + 0x12) = *(undefined1 *)(param_1 + 9);
          *(undefined1 *)((int)puVar1 + 0x13) = *(undefined1 *)(param_1 + 10);
          *(undefined1 *)(puVar1 + 5) = unaff_r8;
          *(undefined1 *)((int)puVar1 + 0x15) = unaff_r7;
          *(undefined1 *)((int)puVar1 + 0xb) = 2;
        }
        return 1;
      }
    }
  }
  return 0;
}
