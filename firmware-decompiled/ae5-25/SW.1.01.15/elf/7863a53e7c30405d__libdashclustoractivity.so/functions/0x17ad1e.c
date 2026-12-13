// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x10 处的操作。
// 名称：QRinput_append
// 地址：0x17ad1e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRinput_append(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0017accc(param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0xc) == 0) {
      *(int *)(param_1 + 8) = iVar1;
    }
    else {
      *(int *)(*(int *)(param_1 + 0xc) + 0x10) = iVar1;
    }
    *(int *)(param_1 + 0xc) = iVar1;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    uVar2 = 0;
  }
  return uVar2;
}
