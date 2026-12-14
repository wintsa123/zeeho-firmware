// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ce30
// 地址：0x2ce30
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

char FUN_0002ce30(char *param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;

  if (*param_1 == '\0') {
    return *(char *)(*(int *)(param_1 + 8) + param_2);
  }
  if (*param_1 == '\x03') {
    if (param_2 - *(int *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14)) {
      return param_1[0x18];
    }
    puVar6 = *(undefined1 **)(param_1 + 8);
    pcVar3 = puVar6 + 2;
    uVar5 = (uint)CONCAT11(*puVar6,puVar6[1]);
    do {
      pcVar2 = pcVar3 + 3;
      if (param_2 < uVar5) {
        return '\0';
      }
      uVar4 = (uint)CONCAT11(pcVar3[1],pcVar3[2]);
      if (param_2 < uVar4) {
        cVar1 = *pcVar3;
        *(uint *)(param_1 + 0x10) = uVar5;
        *(uint *)(param_1 + 0x14) = uVar4 - uVar5;
        param_1[0x18] = cVar1;
        return cVar1;
      }
      pcVar3 = pcVar2;
      uVar5 = uVar4;
    } while (pcVar2 < puVar6 + *(int *)(param_1 + 0xc));
  }
  return '\0';
}
