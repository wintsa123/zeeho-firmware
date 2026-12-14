// 功能：输出 /proc/net/dev_mcast 的组播地址条目：跳过表头占位项，遍历设备的 mc 链表，打印接口索引、设备名、引用计数与 MAC 地址十六进制串，并按地址长度打印字节。
// 名称：dev_mc_seq_show
// 地址：0xc063bc70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_mc_seq_show(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iStack_30;
  uint uStack_2c;

  if (param_2 == 1) {
    return 0;
  }
  *(int *)(((uint)&iStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_30 & 0xffffe000) + 4) + 0x200;
  for (piVar2 = *(int **)(param_2 + 0x194); piVar2 != (int *)(param_2 + 0x194);
      piVar2 = (int *)*piVar2) {
    uStack_2c = (uint)*(byte *)((int)piVar2 + 0x29);
    iStack_30 = piVar2[0xc];
    seq_printf(param_1,"%-4d %-15s %-5d %-5d ",*(undefined4 *)(param_2 + 0xc0),param_2);
    puVar3 = (undefined1 *)((int)piVar2 + 7);
    if (*(char *)(param_2 + 0x17f) != '\0') {
      do {
        seq_printf(param_1,"%02x",puVar3[1]);
        puVar1 = puVar3 + (-6 - (int)piVar2);
        puVar3 = puVar3 + 1;
      } while ((int)puVar1 < (int)(uint)*(byte *)(param_2 + 0x17f));
    }
    seq_putc(param_1,10);
  }
  __local_bh_enable_ip(0xc063bcf6,0x200);
  return 0;
}
