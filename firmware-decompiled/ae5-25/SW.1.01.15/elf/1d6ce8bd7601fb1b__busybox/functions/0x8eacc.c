// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0008eacc
// 地址：0x8eacc
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_0008eacc(uint *param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  if ((((uint)param_1 ^ (uint)param_2) & 3) == 0) {
    do {
      puVar4 = param_1;
      if (((uint)param_2 & 3) == 0) {
        uVar3 = *param_2;
        uVar2 = uVar3 + 0xfefefeff & ~uVar3;
        while ((uVar2 & 0x80808080) == 0) {
          param_2 = param_2 + 1;
          *puVar4 = uVar3;
          uVar3 = *param_2;
          puVar4 = puVar4 + 1;
          uVar2 = uVar3 + 0xfefefeff & ~uVar3;
        }
        cVar1 = (char)*param_2;
        *(char *)puVar4 = cVar1;
        while (cVar1 != '\0') {
          puVar4 = (uint *)((int)puVar4 + 1);
          param_2 = (uint *)((int)param_2 + 1);
          cVar1 = *(char *)param_2;
          *(char *)puVar4 = cVar1;
        }
        return puVar4;
      }
      uVar3 = *param_2;
      *(char *)puVar4 = (char)uVar3;
      param_1 = (uint *)((int)puVar4 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    } while ((char)uVar3 != '\0');
    return puVar4;
  }
  uVar3 = *param_2;
  *(char *)param_1 = (char)uVar3;
  if ((char)uVar3 == '\0') {
    return param_1;
  }
  do {
    param_1 = (uint *)((int)param_1 + 1);
    param_2 = (uint *)((int)param_2 + 1);
    cVar1 = *(char *)param_2;
    *(char *)param_1 = cVar1;
  } while (cVar1 != '\0');
  return param_1;
}
