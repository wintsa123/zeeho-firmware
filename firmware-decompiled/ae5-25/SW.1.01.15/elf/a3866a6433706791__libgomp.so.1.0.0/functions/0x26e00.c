// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019fb0、malloc，使用字符串 "Could not get CPU affinity set"，并访问全局量 DAT_00042494，根据条件分支处理。
// 名称：FUN_00026e00
// 地址：0x26e00
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00026e00(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined4 *puVar5;

  iVar1 = DAT_00042494;
  if (DAT_00042498 == 0) {
    if (param_2 != 0) {
      return (undefined4 *)0x0;
    }
    FUN_00019fb0("Could not get CPU affinity set");
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = malloc(param_1 * (DAT_00042494 + 4));
    if (puVar2 == (undefined4 *)0x0) {
      if (param_2 != 0) {
        return (undefined4 *)0x0;
      }
      FUN_00019fb0("Out of memory trying to allocate places list");
    }
    else if (param_1 != 0) {
      puVar3 = puVar2;
      puVar5 = puVar2 + param_1;
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + iVar1);
        puVar3 = puVar4;
      } while (puVar4 != puVar2 + param_1);
    }
  }
  return puVar2;
}
