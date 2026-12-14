// 功能：实现 odm_clear_txpowertracking_state：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段，使用常量 0x36b8、0x36ba、0x36b6。
// 名称：odm_clear_txpowertracking_state
// 地址：0xee3de
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_clear_txpowertracking_state(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  *(undefined1 *)(param_1 + 0x36b8) = *(undefined1 *)(param_1 + 0x36ba);
  *(undefined1 *)(param_1 + 0x36b6) = *(undefined1 *)(param_1 + 0x36ba);
  *(undefined1 *)(param_1 + 0x12c9) = 0;
  uVar1 = *(undefined1 *)(param_1 + 0x36b9);
  puVar2 = (undefined1 *)(param_1 + 0x12ca);
  puVar4 = (undefined1 *)(param_1 + 0x36ab);
  do {
    puVar4[5] = uVar1;
    *puVar4 = uVar1;
    puVar3 = puVar2 + 1;
    *puVar2 = uVar1;
    puVar2[4] = 0;
    puVar2[8] = 0;
    puVar2[0xc] = 0;
    puVar4[0x12] = 0;
    puVar4[0x16] = 0;
    puVar4[0x26] = 0;
    puVar2 = puVar3;
    puVar4 = puVar4 + 1;
  } while (puVar3 != (undefined1 *)(param_1 + 0x12ce));
  *(undefined1 *)(param_1 + 0x36cb) = 0;
  *(undefined1 *)(param_1 + 0x36cc) = 0;
  *(undefined1 *)(param_1 + 0x36cd) = 0;
  *(undefined1 *)(param_1 + 0x36ce) = 0;
  *(undefined1 *)(param_1 + 0x36c9) = 0;
  *(undefined1 *)(param_1 + 0x1285) = *(undefined1 *)(param_1 + 0x6d9);
  *(undefined1 *)(param_1 + 0x391d) = 0;
  *(undefined1 *)(param_1 + 0x391c) = 0;
  return;
}
