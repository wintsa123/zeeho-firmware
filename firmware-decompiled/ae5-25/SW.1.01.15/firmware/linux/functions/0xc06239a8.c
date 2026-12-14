// 功能：查找指定硬件类型（ARPHRD_*）的第一个网络设备：遍历网络命名空间设备链表，匹配 dev->type 后返回该设备并增加引用；未找到返回 NULL。
// 名称：dev_getfirstbyhwtype
// 地址：0xc06239a8
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong dev_getfirstbyhwtype(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  byte in_Q;

  piVar1 = *(int **)(param_1 + 0xa0);
  while( true ) {
    if ((int *)(param_1 + 0xa0) == piVar1) {
      return (ulonglong)param_2 << 0x20;
    }
    uVar2 = (uint)*(ushort *)(piVar1 + 0x48);
    if (uVar2 == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  disableIRQinterrupts();
  *(int *)piVar1[0x9a] = *(int *)piVar1[0x9a] + 1;
  return CONCAT44((uint)(byte)(((int)(uVar2 - param_2) < 0) << 4 | 8U | (param_2 <= uVar2) << 2 |
                               SBORROW4(uVar2,param_2) << 1 | in_Q) << 0x1b,piVar1 + -0xd);
}
