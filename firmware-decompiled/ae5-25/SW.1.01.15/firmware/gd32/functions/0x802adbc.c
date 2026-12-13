// 功能：功能未能确认；函数体调用了 FUN_0802028c。
// 名称：FUN_0802adbc
// 地址：0x802adbc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802adbc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)((byte *)param_1[1])[1];
  if (*(byte *)param_1[1] == uVar2) {
    uVar1 = 2;
  }
  else {
    uVar2 = uVar2 + 1;
    uVar3 = uVar2 & 0xff;
    if (*(ushort *)((int)param_1 + 10) <= uVar3) {
      uVar3 = 0;
    }
    FUN_0802028c(param_2,uVar3 * *(ushort *)(param_1 + 2) + *param_1,(uint)*(ushort *)(param_1 + 2),
                 uVar2,param_4);
    uVar1 = 0;
  }
  return uVar1;
}
