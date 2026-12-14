// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x298、0x288、0x284。
// 名称：FUN_00036ac4
// 地址：0x36ac4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036ac4(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;
  undefined4 uVar4;

  *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(param_2 + 0x38);
  if (*(char *)(param_2 + 0x30) == '\0') {
    uVar4 = *(undefined4 *)(param_2 + 0xc);
  }
  else {
    puVar1 = (undefined1 *)(param_1 + 0x288);
    puVar3 = (undefined1 *)(param_2 + 0x20);
    do {
      puVar2 = puVar3 + 1;
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 1;
      puVar3 = puVar2;
    } while (puVar2 != (undefined1 *)(param_2 + 0x30));
    uVar4 = 0;
  }
  *(undefined4 *)(param_1 + 0x284) = uVar4;
  return;
}
