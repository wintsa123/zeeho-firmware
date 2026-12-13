// 功能：复制 tm_to_TM64。
// 名称：copy_tm_to_TM64
// 地址：0x14234
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void copy_tm_to_TM64(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *param_2 = 0;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    param_2[4] = 0;
    param_2[5] = uVar1;
    param_2[6] = uVar2;
    param_2[7] = uVar3;
    param_2[7] = 0;
    param_2[8] = uVar1;
    param_2[9] = uVar2;
    param_2[10] = uVar3;
    return;
  }
  puVar4 = param_1;
  do {
    puVar5 = puVar4 + 1;
    *param_2 = *puVar4;
    puVar4 = puVar5;
    param_2 = param_2 + 1;
  } while (puVar5 != param_1 + 0xb);
  return;
}
