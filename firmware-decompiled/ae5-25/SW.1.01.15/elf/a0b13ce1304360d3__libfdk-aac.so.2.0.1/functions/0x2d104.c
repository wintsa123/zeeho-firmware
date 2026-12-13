// 功能：功能未能确认；函数体调用了 FUN_000a90b0。
// 名称：FUN_0002d104
// 地址：0x2d104
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002d104(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  do {
    uVar3 = uVar2;
    uVar1 = -(1 << (uVar3 + 1 & 0xff));
    if ((param_2 & ~uVar1) != 0) break;
    uVar2 = uVar3 + 1;
  } while ((param_3 & ~uVar1) == 0);
  FUN_000a90b0(param_1 * ((int)param_2 >> (uVar3 & 0xff)),(int)param_3 >> (uVar3 & 0xff));
  return;
}
