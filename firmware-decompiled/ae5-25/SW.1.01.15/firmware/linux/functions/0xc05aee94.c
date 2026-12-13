// 功能：功能未能确认；通过 param_2 + 0x268 处的函数指针间接调用。
// 名称：nand_onfi_get_features
// 地址：0xc05aee94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
nand_onfi_get_features(undefined4 param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  if ((*(int *)(param_2 + 0x2dc) == 0) || (-1 < (int)((uint)*(ushort *)(param_2 + 0x2ec) << 0x1d)))
  {
    uVar2 = 0xffffffea;
  }
  else {
    (**(code **)(param_2 + 0x268))(param_1,0xee,param_3,0xffffffff);
    puVar3 = param_4;
    do {
      uVar1 = (**(code **)(param_2 + 0x240))(param_1);
      puVar4 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar4;
    } while (param_4 + 4 != puVar4);
    uVar2 = 0;
  }
  return uVar2;
}
