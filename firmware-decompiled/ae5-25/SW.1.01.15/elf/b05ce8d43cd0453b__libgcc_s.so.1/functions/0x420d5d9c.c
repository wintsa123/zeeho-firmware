// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：__gnu_satfracthauda
// 地址：0x420d5d9c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfracthauda(short param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 < 0) {
    iVar1 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = (uint)param_1;
    uVar3 = ((int)uVar2 >> 0x1f) << 0x19 | uVar2 >> 7;
    iVar1 = uVar2 << 0x19;
  }
  return CONCAT44(uVar3,iVar1);
}
