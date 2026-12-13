// 功能：功能未能确认；函数体调用了 FUN_00019d2c、FUN_00019d10。
// 名称：FUN_00021c74
// 地址：0x21c74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00021c74(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar4 = *(ushort *)(param_1 + 0x22) & 1;
  if ((*(ushort *)(param_1 + 0x22) & 1) != 0) {
    iVar1 = FUN_00019d2c(param_2);
    if (iVar1 == 0) {
      FUN_00019d10(param_2,&DAT_00061b48,0);
      uVar4 = 0;
    }
    else {
      iVar1 = FUN_00019d30();
      if (iVar1 == 0) {
        FUN_00019d10(param_2,&DAT_00058c88,1,0);
        return 0;
      }
      uVar2 = FUN_00019d2c(param_2);
      uVar3 = FUN_00019d30(param_2);
      uVar4 = FUN_000195fc(uVar2,uVar3,&local_18,&uStack_14);
      if (uVar4 == 0) {
        FUN_00019d10(param_2,local_18,uStack_14,curl_free);
      }
    }
  }
  return uVar4;
}
