// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b878
// 地址：0x8b878
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_0008b878(uint *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    iVar2 = FUN_0008b934();
    return (uint *)(iVar2 + (int)param_1);
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) != 0) {
    do {
      param_1 = (uint *)((int)puVar3 + 1);
      if ((byte)*puVar3 == 0) {
        return puVar3;
      }
      if ((byte)*puVar3 == param_2) {
        return puVar3;
      }
      puVar3 = param_1;
    } while (((uint)param_1 & 3) != 0);
  }
  uVar4 = *param_1;
  while (uVar5 = param_2 * 0x1010101 ^ uVar4,
        ((uVar4 + 0xfefefeff & ~uVar4 | uVar5 + 0xfefefeff & ~uVar5) & 0x80808080) == 0) {
    param_1 = param_1 + 1;
    uVar4 = *param_1;
  }
  bVar1 = (byte)*param_1;
  while( true ) {
    if (bVar1 == 0) {
      return param_1;
    }
    if (bVar1 == param_2) break;
    param_1 = (uint *)((int)param_1 + 1);
    bVar1 = *(byte *)param_1;
  }
  return param_1;
}
