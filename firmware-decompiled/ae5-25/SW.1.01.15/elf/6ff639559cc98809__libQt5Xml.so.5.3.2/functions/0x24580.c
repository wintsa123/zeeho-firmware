// 功能：功能未能确认；函数体调用了 FUN_00021b1a、FUN_00021b64。
// 名称：FUN_00024580
// 地址：0x24580
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024580(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_1c [4];
  undefined4 local_18;
  undefined4 uStack_14;

  if ((*(int *)(param_1 + 0x74) == 0) || (*(short *)(param_1 + 0x98) == -1)) {
    FUN_00021b1a(&local_18,"unexpected end of file");
    FUN_00021b64(auStack_1c,local_18,uStack_14);
    FUN_00023594(param_1,auStack_1c);
    FUN_00021dbe(auStack_1c);
  }
  else {
    FUN_00024560(param_1,param_2,param_3);
  }
  return;
}
