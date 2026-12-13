// 功能：功能未能确认；函数体调用了 FUN_00013230、FUN_00019ad8。
// 名称：FUN_000150ec
// 地址：0x150ec
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_000150ec(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [5];
  byte local_2b;

  FUN_00013230(0,4,"usbi_get_config_index_by_value","value %d",param_2);
  if (*(char *)(param_1 + 0x29) != '\0') {
    uVar2 = 0;
    uVar3 = 0;
    do {
      uVar2 = uVar2 + 1;
      iVar1 = FUN_00019ad8(param_1,uVar3,auStack_30,6,auStack_34);
      if (iVar1 < 0) goto LAB_00015154;
      if (local_2b == param_2) {
        *param_3 = uVar3;
        return 0;
      }
      uVar3 = uVar2 & 0xff;
    } while (uVar3 < *(byte *)(param_1 + 0x29));
  }
  iVar1 = 0;
LAB_00015154:
  *param_3 = 0xffffffff;
  return iVar1;
}
