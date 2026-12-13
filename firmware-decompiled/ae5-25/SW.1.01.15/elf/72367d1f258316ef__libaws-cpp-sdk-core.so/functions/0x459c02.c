// 功能：功能未能确认；函数体调用了 FUN_0045931a、FUN_00459bce。
// 名称：FUN_00459c02
// 地址：0x459c02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00459c02(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  iVar1 = FUN_0045931a(param_1 + 0x14);
  if (iVar1 == 0) {
    uVar4 = FUN_00459bce(param_1);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    uVar4 = FUN_0045941e(iVar1,0,3,0);
    uVar4 = FUN_0045957c(uVar2,uVar3,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar4 = FUN_00459aa8(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),(int)uVar4,
                         (int)((ulonglong)uVar4 >> 0x20),param_1);
  }
  return uVar4;
}
