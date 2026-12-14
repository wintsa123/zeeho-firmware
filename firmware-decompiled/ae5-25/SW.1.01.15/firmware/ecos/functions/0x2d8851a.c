// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d88480，根据条件分支处理，读写参数对象字段，使用常量 0x174、0x18c。
// 名称：FUN_ram_02d8851a
// 地址：0x2d8851a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8851a(int *param_1)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1[1];
  if (param_1[2] <= iVar5) {
    return 0;
  }
  iVar3 = param_1[3];
  iVar4 = *(int *)(iVar3 + 0x174);
  cVar1 = *(char *)(*param_1 + iVar5);
  param_1[1] = iVar5 + 1;
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + -1;
  *(undefined2 *)(iVar3 + 0x18c) = 0;
  *(undefined1 **)(iVar3 + 8) = &LAB_ram_02d88480;
  if (cVar1 == '\0') {
    if ((*(byte *)(iVar4 + 0xa5) & 1) != 0) {
      *(byte *)(iVar4 + 0xa5) = *(byte *)(iVar4 + 0xa5) | 4;
      return 1;
    }
    pcVar2 = FUN_ram_02d88db6;
  }
  else {
    if (cVar1 == '\x01') {
      if ((*(byte *)(iVar4 + 0xa5) & 2) == 0) {
        *(code **)(iVar3 + 8) = FUN_ram_02d89736;
        return 1;
      }
      *(byte *)(iVar4 + 0xa5) = *(byte *)(iVar4 + 0xa5) | 8;
      return 1;
    }
    if (cVar1 == '\x02') {
      pcVar2 = FUN_ram_02d8863e;
    }
    else {
      if (cVar1 != 'P') {
        return 1;
      }
      pcVar2 = FUN_ram_02d885c2;
    }
  }
  *(code **)(iVar3 + 8) = pcVar2;
  return 1;
}
