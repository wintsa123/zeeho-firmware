// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_000c8eae，使用字符串 "(started)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ca830
// 地址：0xca830
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ca830(int param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x20);
  puVar3 = (undefined4 *)*puVar1;
  while( true ) {
    if (puVar3 == puVar1) {
      return;
    }
    if (puVar3[6] == param_2) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  pcVar2 = " (started)";
  if ((*(byte *)(puVar3 + 7) & 1) == 0) {
    pcVar2 = "";
  }
  FUN_00020a34(param_1,2,"Free pending radio work \'%s\'@%p%s",puVar3[3],puVar3,pcVar2);
  FUN_000c8eae(puVar3);
  return;
}
