// 功能：功能未能确认。
// 名称：__gnu_ashlqq3
// 地址：0x420d3540
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d35ce) */

int __gnu_ashlqq3(char param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 8) {
    iVar1 = (int)(short)((int)param_1 << (param_2 & 0xff));
  }
  else {
    iVar1 = (int)param_1 << 8;
  }
  return iVar1;
}
