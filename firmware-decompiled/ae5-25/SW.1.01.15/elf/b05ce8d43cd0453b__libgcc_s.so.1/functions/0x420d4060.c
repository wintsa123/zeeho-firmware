// 功能：功能未能确认。
// 名称：__gnu_ssnegdq2
// 地址：0x420d4060
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_ssnegdq2(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = -param_1;
  uVar2 = -param_2 - (uint)(param_1 != 0);
  if ((int)(uVar2 & param_2) < 0) {
    iVar1 = -1;
    uVar2 = 0x7fffffff;
  }
  return CONCAT44(uVar2,iVar1);
}
