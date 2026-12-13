// 功能：功能未能确认；可见循环处理逻辑。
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
