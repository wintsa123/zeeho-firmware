// 功能：功能未能确认。
// 名称：__gnu_satfractunsqiuda
// 地址：0x420d8340
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractunsqiuda(char param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (int)param_1;
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
    iVar2 = -1;
  }
  else {
    uVar1 = 0;
  }
  return CONCAT44(iVar2,uVar1);
}
