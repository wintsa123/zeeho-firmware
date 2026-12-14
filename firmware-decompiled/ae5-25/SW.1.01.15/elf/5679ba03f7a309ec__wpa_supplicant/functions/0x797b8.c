// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252fa、FUN_00020888、FUN_00078fd8，使用字符串 "WPS: Invalidated PIN for UUID"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000797b8
// 地址：0x797b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000797b8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = *(undefined4 **)(param_1 + 0x2c);
  puVar3 = (undefined4 *)*puVar2;
  while( true ) {
    if (puVar2 == (undefined4 *)(param_1 + 0x2c)) {
      return 0xffffffff;
    }
    if ((((param_2 == 0) || (puVar2[7] == 0)) ||
        ((puVar2[8] == param_3 &&
         (iVar1 = FUN_000252fa(param_2,puVar2[7],param_3,puVar2[8],param_4), iVar1 == 0)))) &&
       (puVar2[6] != 0)) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00020888(2,"WPS: Invalidated PIN for UUID",puVar2 + 2,0x10);
  FUN_00078fd8(param_1,puVar2);
  return 0;
}
