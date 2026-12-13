// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032a524
// 地址：0x32a524
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0032a524(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == param_4) {
    iVar2 = 2;
  }
  else {
    iVar2 = -1;
  }
  if (iVar2 == 7) {
    iVar2 = FUN_003281d4(0xfd4f);
    if (iVar2 == 0xfd5f) {
      uVar1 = 0xfd4f;
    }
    else {
      uVar1 = FUN_00328288();
    }
  }
  else {
    uVar1 = 0xfd4f;
  }
  return uVar1;
}
