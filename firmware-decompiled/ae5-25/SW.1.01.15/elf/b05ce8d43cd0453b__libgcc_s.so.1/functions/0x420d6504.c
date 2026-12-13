// 功能：功能未能确认。
// 名称：__gnu_satfractuhaudq
// 地址：0x420d6504
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractuhaudq(ushort param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 >> 8 == 0) {
    uVar1 = 0;
    iVar2 = (uint)param_1 << 0x18;
  }
  else {
    uVar1 = 0xffffffff;
    iVar2 = -1;
  }
  return CONCAT44(iVar2,uVar1);
}
