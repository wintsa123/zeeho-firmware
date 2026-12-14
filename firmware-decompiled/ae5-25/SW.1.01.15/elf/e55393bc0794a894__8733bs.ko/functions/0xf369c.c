// 功能：实现 odm_clear_txpowertracking_state：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段，使用常量 0x5778、0x577a、0x5776。
// 名称：odm_clear_txpowertracking_state
// 地址：0xf369c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_clear_txpowertracking_state(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  *(undefined1 *)(param_1 + 0x5778) = *(undefined1 *)(param_1 + 0x577a);
  *(undefined1 *)(param_1 + 0x5776) = *(undefined1 *)(param_1 + 0x577a);
  *(undefined1 *)(param_1 + 0x3389) = 0;
  uVar1 = *(undefined1 *)(param_1 + 0x5779);
  puVar2 = (undefined1 *)(param_1 + 0x338a);
  puVar4 = (undefined1 *)(param_1 + 0x576b);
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
  } while (puVar3 != (undefined1 *)(param_1 + 0x338e));
  *(undefined1 *)(param_1 + 0x578b) = 0;
  *(undefined1 *)(param_1 + 0x578c) = 0;
  *(undefined1 *)(param_1 + 0x578d) = 0;
  *(undefined1 *)(param_1 + 0x578e) = 0;
  *(undefined1 *)(param_1 + 0x5789) = 0;
  *(undefined1 *)(param_1 + 0x3345) = *(undefined1 *)(param_1 + 0x2789);
  *(undefined1 *)(param_1 + 0x59dd) = 0;
  *(undefined1 *)(param_1 + 0x59dc) = 0;
  return;
}
