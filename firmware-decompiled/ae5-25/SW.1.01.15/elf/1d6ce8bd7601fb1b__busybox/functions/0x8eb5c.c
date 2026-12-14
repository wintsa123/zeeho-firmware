// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8，操作全局量 LAB_0008eb9c、LAB_0008eb8e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008eb5c
// 地址：0x8eb5c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_0008eb5c(uint *param_1,uint *param_2,uint param_3)

{
  char cVar1;
  uint *puVar2;
  char *pcVar3;
  uint *puVar4;
  uint uVar5;

  if ((((uint)param_2 ^ (uint)param_1) & 3) == 0) {
    if (((uint)param_2 & 3) == 0) {
      puVar4 = param_2;
LAB_0008eb9c:
      puVar2 = param_1;
      if ((param_3 == 0) || ((char)*puVar4 == '\0')) goto LAB_0008eb8e;
      if (3 < param_3) {
        do {
          param_2 = puVar4 + 1;
          uVar5 = *puVar4;
          param_1 = puVar2;
          if ((uVar5 + 0xfefefeff & ~uVar5 & 0x80808080) != 0) goto LAB_0008ebd2;
          param_1 = puVar2 + 1;
          *puVar2 = uVar5;
          param_3 = param_3 - 4;
          puVar4 = param_2;
          puVar2 = param_1;
        } while (3 < param_3);
        goto LAB_0008ebd0;
      }
      goto LAB_0008ebd2;
    }
    puVar2 = param_1;
    if (param_3 != 0) {
      do {
        puVar4 = (uint *)((int)param_2 + 1);
        uVar5 = *param_2;
        param_1 = (uint *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)uVar5;
        if ((char)uVar5 == '\0') break;
        param_3 = param_3 - 1;
        if (((uint)puVar4 & 3) == 0) goto LAB_0008eb9c;
        param_2 = puVar4;
        puVar2 = param_1;
      } while (param_3 != 0);
      goto LAB_0008eb8e;
    }
  }
  else {
LAB_0008ebd0:
    puVar4 = param_2;
    if (param_3 != 0) {
LAB_0008ebd2:
      pcVar3 = (char *)((int)puVar4 + -1);
      do {
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
        puVar2 = (uint *)((int)param_1 + 1);
        *(char *)param_1 = cVar1;
        if (cVar1 == '\0') {
          FUN_0008b6e8(param_1,0);
          return param_1;
        }
        param_3 = param_3 - 1;
        param_1 = puVar2;
      } while (param_3 != 0);
      goto LAB_0008eb8e;
    }
  }
  puVar2 = param_1;
LAB_0008eb8e:
  FUN_0008b6e8(puVar2,0);
  return puVar2;
}
