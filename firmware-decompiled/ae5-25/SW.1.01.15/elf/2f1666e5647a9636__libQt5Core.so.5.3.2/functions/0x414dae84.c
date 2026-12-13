// 功能：功能未能确认；可见对 qFloatDistance 的调用。
// 名称：qFloatDistance
// 地址：0x414dae84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qFloatDistance(float, float) */

int qFloatDistance(float param_1,float param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    if (param_1 == param_2) {
      param_1 = 0.0;
LAB_414daf04:
      return (int)param_1 + iVar3;
    }
    bVar1 = param_1 < 0.0;
    if (param_1 < 0.0 == param_2 < 0.0) {
      if (bVar1) {
        param_1 = -param_1;
      }
      if (bVar1) {
        param_2 = -param_2;
      }
      if (param_1 == 0.0) {
        param_1 = param_2;
      }
      else if (param_2 != 0.0) {
        if (param_2 < param_1) {
          param_1 = (float)((int)param_1 - (int)param_2);
        }
        else {
          param_1 = (float)((int)param_2 - (int)param_1);
        }
      }
      goto LAB_414daf04;
    }
    if (bVar1) {
      param_1 = -param_1;
    }
    else {
      param_2 = -param_2;
    }
    iVar2 = qFloatDistance(0.0,param_1);
    param_1 = 0.0;
    iVar3 = iVar3 + iVar2;
  } while( true );
}
