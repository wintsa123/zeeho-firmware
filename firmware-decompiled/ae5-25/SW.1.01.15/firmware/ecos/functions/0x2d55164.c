// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d55164
// 地址：0x2d55164
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d55164(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;

  puVar1 = (undefined1 *)FUN_ram_02d50f68();
  if ((puVar1 == (undefined1 *)0x0) || (*(int *)(puVar1 + 100) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(puVar1 + 100),0xffffffff);
  puVar3 = (undefined2 *)(puVar1 + 0x10);
  puVar2 = puVar1;
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar3 != (undefined2 *)(puVar1 + 0x30));
  FUN_ram_02d1adb8(*(undefined4 *)(puVar1 + 100));
  return 0;
}
