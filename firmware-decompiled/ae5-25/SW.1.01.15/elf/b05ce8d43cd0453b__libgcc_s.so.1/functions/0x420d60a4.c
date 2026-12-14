// 功能：实现 __gnu_satfractdadq：处理相关业务逻辑；调用 SBORROW4，操作全局量 LAB_420d60c8，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdadq
// 地址：0x420d60a4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractdadq(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;

  uVar1 = (int)param_2 >> 0x1f;
  if ((int)uVar1 < (int)(uint)(param_2 == 0)) {
    uVar2 = param_1 >> 0x1f;
    if (param_2 != 0) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if ((int)((uVar1 + 1) - (uint)(param_2 != 0xffffffff)) < 0 ==
          (SBORROW4(uVar1,-1) != SBORROW4(uVar1 + 1,(uint)(param_2 != 0xffffffff)))) {
        uVar3 = 0;
        bVar4 = param_1 == 0;
        if (-1 < (int)param_1) {
          bVar4 = (param_2 & uVar1) == 0xffffffff;
        }
        if (bVar4) {
          param_1 = 0x80000000;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
        param_1 = 0x80000000;
      }
      goto LAB_420d60c8;
    }
  }
  uVar3 = 0xffffffff;
  param_1 = 0x7fffffff;
LAB_420d60c8:
  return CONCAT44(param_1,uVar3);
}
