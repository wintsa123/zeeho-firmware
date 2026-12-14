// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xfefefeff、0x80808080，返回处理结果。
// 名称：FUN_0008b934
// 地址：0x8b934
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008b934(uint *param_1)

{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;

  if (((uint)param_1 & 3) == 0) {
    puVar3 = param_1;
  }
  else {
    puVar2 = param_1;
    do {
      puVar3 = (uint *)((int)puVar2 + 1);
      if ((char)*puVar2 == '\0') {
        return (int)puVar2 - (int)param_1;
      }
      puVar2 = puVar3;
    } while (((uint)puVar3 & 3) != 0);
  }
  uVar4 = *puVar3 + 0xfefefeff & ~*puVar3;
  while ((uVar4 & 0x80808080) == 0) {
    puVar3 = puVar3 + 1;
    uVar4 = *puVar3 + 0xfefefeff & ~*puVar3;
  }
  cVar1 = (char)*puVar3;
  while (cVar1 != '\0') {
    puVar3 = (uint *)((int)puVar3 + 1);
    cVar1 = *(char *)puVar3;
  }
  return (int)puVar3 - (int)param_1;
}
