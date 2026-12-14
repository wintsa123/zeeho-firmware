// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，操作全局量 LAB_0003d680，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d628
// 地址：0x3d628
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined1 * FUN_0003d628(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int local_1c [2];

  uVar5 = (uint)(*(ushort *)(param_1 + 8) >> 1);
  iVar6 = *(int *)(param_1 + 0x10);
  puVar1 = (undefined1 *)ft_mem_realloc(param_2,1,0,uVar5 + 1,0,local_1c);
  if (local_1c[0] != 0) {
    return (undefined1 *)0x0;
  }
  if (uVar5 == 0) {
    puVar7 = puVar1;
  }
  else {
    puVar7 = puVar1 + -1;
    uVar3 = 0;
    do {
      uVar2 = *(undefined1 *)(iVar6 + 1 + uVar3 * 2);
      uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar6 + uVar3 * 2),uVar2);
      if (uVar4 == 0) {
        puVar7 = puVar1 + uVar3;
        goto LAB_0003d680;
      }
      uVar3 = uVar3 + 1;
      if (0x5f < uVar4 - 0x20) {
        uVar2 = 0x3f;
      }
      puVar7 = puVar7 + 1;
      *puVar7 = uVar2;
    } while (uVar5 != uVar3);
    puVar7 = puVar1 + uVar5;
  }
LAB_0003d680:
  *puVar7 = 0;
  return puVar1;
}
