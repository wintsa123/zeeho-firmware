// 功能：功能未能确认；函数体调用了 FUN_00020326、FUN_0002e0ee。
// 名称：FUN_0009f1fe
// 地址：0x9f1fe
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f1fe(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0xa4) == 0) {
    FUN_00020326(0x10,0xd1,0x6f,"ecp_mont.c",0x135);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0002e0ee(param_2,*(undefined4 *)(param_1 + 0xa4));
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
