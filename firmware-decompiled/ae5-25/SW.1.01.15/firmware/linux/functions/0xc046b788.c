// 功能：功能未能确认；可见对 disableIRQinterrupts、release_pages 的调用。
// 名称：pagevec_lru_move_fn
// 地址：0xc046b788
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagevec_lru_move_fn(uint *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;

  uVar2 = 0;
  if (*param_1 != 0) {
    puVar3 = param_1 + 1;
    puVar1 = (undefined4 *)0x0;
    uVar2 = 0;
    do {
      puVar3 = puVar3 + 1;
      if (puVar1 != &DAT_c0833eb8) {
        disableIRQinterrupts();
      }
      (*param_2)(*puVar3,&DAT_c08344e0,param_3,puVar1,param_4);
      uVar2 = uVar2 + 1;
      puVar1 = &DAT_c0833eb8;
    } while (uVar2 < *param_1);
    uVar2 = *param_1;
  }
  release_pages(param_1 + 2,uVar2,param_1[1] != 0);
  *param_1 = 0;
  return;
}
