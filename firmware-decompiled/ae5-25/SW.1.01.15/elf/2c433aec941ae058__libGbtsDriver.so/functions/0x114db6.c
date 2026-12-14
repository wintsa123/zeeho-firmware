// 功能：QCA6125 补丁 0x4f736，若指定的 0xe8 字节记录 +0xbc 为空则取计时节点，保存编号并登记到当前时间上下文。
// 名称：FUN_00114db6
// 地址：0x114db6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f736 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00114db6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint extraout_r1;
  int iVar6;
  undefined4 *apuStack_28 [2];
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  piVar1 = _DAT_0004f98c;
  iVar6 = param_1 * 0xe8;
  if (*(int *)(iVar6 + *_DAT_0004f98c + 0xbc) == 0) {
    iStack_20 = param_1;
    uStack_1c = param_2;
    uStack_18 = param_3;
    (*(code *)*_DAT_0004f990)(apuStack_28);
    puVar2 = _DAT_0004f994;
    if (apuStack_28[0] != (undefined4 *)0x0) {
      *(undefined4 **)(iVar6 + *piVar1 + 0xbc) = apuStack_28[0];
      iVar4 = FUN_001147c2(puVar2[2],*puVar2);
      puVar2[1] = (short)iVar4;
      func_0x00055404(iVar4,0x25);
      *(char *)(puVar2 + 3) = (char)extraout_r1;
      puVar2[2] = puVar2[2] + 1;
      if (((uint)*(byte *)((int)puVar2 + (extraout_r1 >> 3) + 7) & 1 << (extraout_r1 & 7)) == 0) {
        *(undefined1 *)(puVar2 + 3) =
             *(undefined1 *)
              (_DAT_0004f998 + (iVar4 * (uint)*(byte *)(_DAT_0004f99c + 0x11) >> 0x10));
      }
      piVar1 = _DAT_0004f98c;
      *(undefined1 *)(iVar6 + *_DAT_0004f98c + 200) = *(undefined1 *)(puVar2 + 3);
      uVar5 = (*(code *)*_DAT_0004f9a0)(uStack_1c,iVar6 + *piVar1 + 0xc0);
      puVar3 = _DAT_0004f9a4;
      *apuStack_28[0] = uVar5;
      *(char *)(apuStack_28[0] + 5) = (char)uStack_18;
      *(undefined2 *)(apuStack_28[0] + 4) = 4;
      *(char *)(apuStack_28[0] + 1) = (char)param_1;
      (*(code *)*puVar3)(apuStack_28[0],*(undefined4 *)(_DAT_0004f984 + 0x10));
    }
  }
  return;
}
