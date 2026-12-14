// 功能：TcCalibrationCalc::init：保存 x/y 比例因子，按点数 param_1 分配固定/触摸坐标数组 (4 个 float 数组)，并初始化 2x3 仿射矩阵为单位阵。
// 名称：init
// 地址：0x801e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcCalibrationCalc::init(int, float, float) */

TcCalibrationCalc * __thiscall
TcCalibrationCalc::init(TcCalibrationCalc *this,int param_1,float param_2,float param_3)

{
  TcCalibrationCalc *pTVar1;
  int iVar2;

  *(float *)this = param_3;
  *(float *)(this + 4) = param_2;
  pTVar1 = this;
  if (*(int *)(this + 8) == 0) {
    if (0x1ffffffe < (uint)param_1) goto LAB_00080284;
    pTVar1 = operator_new__(param_1 << 2);
    *(TcCalibrationCalc **)(this + 8) = pTVar1;
  }
  if (*(int *)(this + 0xc) == 0) {
    if (0x1ffffffe < (uint)param_1) goto LAB_00080284;
    pTVar1 = operator_new__(param_1 << 2);
    *(TcCalibrationCalc **)(this + 0xc) = pTVar1;
  }
  if (*(int *)(this + 0x10) == 0) {
    if (0x1ffffffe < (uint)param_1) goto LAB_00080284;
    pTVar1 = operator_new__(param_1 << 2);
    *(TcCalibrationCalc **)(this + 0x10) = pTVar1;
  }
  if (*(int *)(this + 0x14) == 0) {
    if (0x1ffffffe < (uint)param_1) {
LAB_00080284:
      iVar2 = __cxa_throw_bad_array_new_length();
      return *(TcCalibrationCalc **)(iVar2 + 0x24);
    }
    pTVar1 = operator_new__(param_1 << 2);
    *(TcCalibrationCalc **)(this + 0x14) = pTVar1;
  }
  if (*(int *)(this + 0x18) == 0) {
    pTVar1 = operator_new__(0x18);
    *(undefined4 *)pTVar1 = 0;
    *(undefined4 *)(pTVar1 + 4) = 0x3f800000;
    *(undefined4 *)(pTVar1 + 8) = 0;
    *(undefined4 *)(pTVar1 + 0xc) = 0;
    *(undefined4 *)(pTVar1 + 0x10) = 0;
    *(undefined4 *)(pTVar1 + 0x14) = 0x3f800000;
    *(TcCalibrationCalc **)(this + 0x18) = pTVar1;
  }
  if (*(int *)(this + 0x1c) == 0) {
    pTVar1 = operator_new__(0x18);
    *(TcCalibrationCalc **)(this + 0x1c) = pTVar1;
  }
  *(int *)(this + 0x20) = param_1;
  if (*(int *)(this + 0x24) == 0) {
    pTVar1 = operator_new__(0x18);
    *(TcCalibrationCalc **)(this + 0x24) = pTVar1;
  }
  if (*(int *)(this + 0x28) == 0) {
    pTVar1 = operator_new__(0x18);
    *(TcCalibrationCalc **)(this + 0x28) = pTVar1;
  }
  return pTVar1;
}
