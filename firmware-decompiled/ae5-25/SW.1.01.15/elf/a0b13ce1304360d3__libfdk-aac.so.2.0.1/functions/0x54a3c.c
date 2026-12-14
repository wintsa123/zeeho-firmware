// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000bb428、DAT_000bb438，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00054a3c
// 地址：0x54a3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00054a3c(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;

  if (4 < param_2) {
    return 0x401;
  }
  *(char *)(param_1 + 1) = (char)param_2;
  uVar2 = *(ushort *)(&DAT_000bb428 + param_2 * 2);
  cVar1 = (&DAT_000bb438)[param_2];
  *(uint *)(param_1 + 0x870) = (uint)uVar2;
  *(char *)(param_1 + 2) = cVar1;
  if (cVar1 != '\0') {
    uVar6 = *(uint *)(param_1 + 0x86c);
    *(undefined1 *)(param_1 + 0x885) = 1;
    *(uint *)(param_1 + 0x87c) = uVar6;
    *(undefined1 *)(param_1 + 0x888) = *(undefined1 *)(param_1 + 0x887);
    if (cVar1 == '\x02') {
      uVar6 = uVar6 * 3 >> 3;
      *(uint *)(param_1 + 0x86c) = uVar6;
      *(uint *)(param_1 + 0x870) = (uint)uVar2 * 3 >> 3;
    }
    else if (cVar1 == '\x03') {
      uVar6 = uVar6 >> 1;
      *(uint *)(param_1 + 0x86c) = uVar6;
      *(uint *)(param_1 + 0x870) = (uint)(uVar2 >> 1);
    }
    else {
      if (cVar1 != '\x01') {
        return 0x401;
      }
      uVar6 = uVar6 >> 2;
      *(uint *)(param_1 + 0x86c) = uVar6;
      *(uint *)(param_1 + 0x870) = (uint)(uVar2 >> 2);
    }
    iVar5 = 0;
    uVar3 = 96000;
    puVar4 = &DAT_000bb444;
    while (uVar6 != uVar3) {
      iVar5 = iVar5 + 1;
      if (iVar5 == 0xf) {
        *(undefined1 *)(param_1 + 0x887) = 0xf;
        return 0;
      }
      uVar3 = *puVar4;
      puVar4 = puVar4 + 1;
    }
    *(char *)(param_1 + 0x887) = (char)iVar5;
  }
  return 0;
}
