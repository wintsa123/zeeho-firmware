// 功能：gpiolib 序列文件起始：把 seq_file 私有位置（+0x48）设为分隔符 "\n"，关中断后在全局 gpio_chip 链表中跳过由 *pos 指定的前导条目，返回当前位置的 chip 节点指针，链表为空或遍历尽返回 NULL。
// 名称：gpiolib_seq_start
// 地址：0xc0545dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * gpiolib_seq_start(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar3 = *param_2;
  iVar4 = param_2[1];
  *(undefined1 **)(param_1 + 0x48) = &DAT_c07556d8;
  disableIRQinterrupts();
  if ((undefined4 **)DAT_c081d250 == &DAT_c081d250) {
    return (undefined4 *)0x0;
  }
  puVar2 = DAT_c081d250 + -0x67;
  if (iVar3 != 0 || iVar4 != 0) {
    do {
      puVar1 = puVar2 + 0x67;
      puVar2 = (undefined4 *)*puVar1 + -0x67;
      if ((undefined4 **)*puVar1 == &DAT_c081d250) {
        return (undefined4 *)0x0;
      }
      bVar5 = iVar3 != 0;
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + -1 + (uint)bVar5;
    } while (iVar3 != 0 || iVar4 != 0);
  }
  return puVar2;
}
