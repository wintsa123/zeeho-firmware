// 功能：BW2231 内嵌 QCA 补丁 0x1c4a0，在八项时长表内跳过零值，按下标奇偶切换输出，并用当前值乘 50 设定下一次间隔。全零时取消并归零。
// 名称：FUN_000a4c14
// 地址：0xa4c14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1c4a0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a4c14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = _DAT_0001c538;
  iVar4 = 0;
  cVar1 = *(char *)(_DAT_0001c538 + (uint)*(byte *)(_DAT_0001c538 + -1));
  while( true ) {
    if (cVar1 != '\0') {
      FUN_000a46d8(*(undefined1 *)(_DAT_0001c544 + 5),(*(byte *)(iVar2 + -1) & 1) != 0,param_3,
                   param_4,param_4);
      (*(code *)*_DAT_0001c548)
                (0x19,0,(uint)*(byte *)(iVar2 + (uint)*(byte *)(iVar2 + -1)) * 0x32,0,0);
      *(byte *)(iVar2 + -1) = *(char *)(iVar2 + -1) + 1U & 7;
      return;
    }
    iVar4 = iVar4 + 1;
    uVar3 = *(byte *)(iVar2 + -1) + 1 & 7;
    *(char *)(iVar2 + -1) = (char)uVar3;
    if (7 < iVar4) break;
    cVar1 = *(char *)(iVar2 + uVar3);
  }
  (*(code *)*_DAT_0001c53c)(0x19,0);
  *(undefined1 *)(iVar2 + -1) = 0;
  return;
}
