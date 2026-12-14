// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 LAB_0009ca4a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009ca30
// 地址：0x9ca30
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ca30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(param_1 + 0x1b4);
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_2 == 1) {
    if (puVar4[3] == 0) {
      uVar3 = puVar4[2];
      uVar2 = 0;
      goto LAB_0009ca4a;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4),*puVar4,puVar4[3]);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x1b4);
    uVar3 = puVar4[2];
    uVar2 = puVar4[3];
    if (uVar2 == 0 || uVar3 <= uVar2) goto LAB_0009ca4a;
  }
  else {
    uVar3 = puVar4[2];
    uVar2 = puVar4[3];
    if (uVar2 == 0 || uVar3 <= uVar2) goto LAB_0009ca4a;
  }
  memmove((void *)*puVar4,(void *)(uVar2 + (int)*puVar4),uVar3 - uVar2);
  puVar4 = *(undefined4 **)(param_1 + 0x1b4);
  uVar3 = puVar4[2];
  uVar2 = puVar4[3];
LAB_0009ca4a:
  puVar4[2] = uVar3 - uVar2;
  puVar4[3] = 0;
  return 0;
}
