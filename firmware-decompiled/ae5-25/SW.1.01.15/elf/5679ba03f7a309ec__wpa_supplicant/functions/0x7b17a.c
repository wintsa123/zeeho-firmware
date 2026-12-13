// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00020f7a。
// 名称：FUN_0007b17a
// 地址：0x7b17a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b17a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;

  FUN_000204c8(2,"IKEV2: Adding IDr payload",param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x274) == 0) {
    FUN_000204c8(3,"IKEV2: No IDr available");
    uVar1 = 0xffffffff;
  }
  else {
    puVar2 = (undefined1 *)FUN_00020f7a(param_2,4);
    puVar2[1] = 0;
    *puVar2 = (char)param_3;
    puVar3 = (undefined1 *)FUN_00020f7a(param_2,1);
    *puVar3 = 0xb;
    FUN_00020f7a(param_2,3);
    if (*(int *)(param_1 + 0x274) != 0) {
      FUN_0007b162(param_2,*(int *)(param_1 + 0x274),*(undefined4 *)(param_1 + 0x278));
    }
    iVar4 = FUN_00020f7a(param_2,0);
    puVar2[3] = (char)(iVar4 - (int)puVar2);
    uVar1 = 0;
    puVar2[2] = (char)((uint)(iVar4 - (int)puVar2) >> 8);
  }
  return uVar1;
}
