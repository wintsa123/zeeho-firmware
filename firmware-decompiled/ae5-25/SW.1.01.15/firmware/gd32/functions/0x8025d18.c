// 功能：六字节蓝牙地址与现值不同时更新 0x200055b8 并登记第 4 组变动。
// 名称：FUN_08025d18
// 地址：0x8025d18
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08025d18(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  iVar1 = FUN_080202b2(&DAT_200055b8,param_1,6);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    puVar4 = (undefined1 *)(param_1 + -1);
    puVar3 = (undefined1 *)0x200055b7;
    do {
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar4;
    } while (puVar4 != (undefined1 *)(param_1 + 5));
    FUN_080207e4(4,&DAT_08051ae8,&DAT_200055b8,6,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x765);
    FUN_080240ac(4,3,1);
    uVar2 = FUN_0802597c();
  }
  return uVar2;
}
