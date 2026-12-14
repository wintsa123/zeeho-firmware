// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_000b5e1c、LAB_000b5e50，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b5de8
// 地址：0xb5de8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_000b5de8(int *param_1,uint *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *__dest;
  uint uVar4;
  uint uVar5;

  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    uVar5 = 0;
    uVar4 = 0;
    do {
      __dest = (int *)piVar2[1];
      if (param_4 < (uint)(piVar2[2] - (int)__dest)) goto LAB_000b5e1c;
      uVar3 = piVar2[3];
      piVar2 = (int *)*piVar2;
      uVar5 = uVar5 + uVar3;
      if (uVar4 < uVar3) {
        uVar4 = uVar3;
      }
    } while (piVar2 != (int *)0x0);
    if (*param_2 != 0 && *param_2 < uVar5) {
      return (int *)0x0;
    }
    uVar5 = uVar4 << 2;
    if (uVar4 != 0) goto LAB_000b5e50;
  }
  uVar5 = 1000;
LAB_000b5e50:
  uVar4 = param_4 << 2;
  if (param_4 << 2 < uVar5) {
    uVar4 = uVar5;
  }
  piVar2 = (int *)(*xmlMalloc)(uVar4 + 0x18);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar1 = *param_1;
  __dest = piVar2 + 5;
  piVar2[2] = uVar4 + 0x14 + (int)piVar2;
  piVar2[3] = uVar4;
  *piVar2 = iVar1;
  piVar2[4] = 0;
  piVar2[1] = (int)__dest;
  *param_1 = (int)piVar2;
LAB_000b5e1c:
  memcpy(__dest,param_3,param_4);
  iVar1 = piVar2[1];
  piVar2[1] = iVar1 + param_4 + 1;
  *(undefined1 *)(iVar1 + param_4) = 0;
  piVar2[4] = piVar2[4] + 1;
  return __dest;
}
