// 功能：功能未能确认；可见对 SBORROW4 的调用。
// 名称：__gnu_cmpdq2
// 地址：0x420d3a14
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_cmpdq2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if ((int)((param_2 - param_4) - (uint)(param_1 < param_3)) < 0 ==
      (SBORROW4(param_2,param_4) != SBORROW4(param_2 - param_4,(uint)(param_1 < param_3)))) {
    if ((int)((param_4 - param_2) - (uint)(param_3 < param_1)) < 0 ==
        (SBORROW4(param_4,param_2) != SBORROW4(param_4 - param_2,(uint)(param_3 < param_1)))) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
