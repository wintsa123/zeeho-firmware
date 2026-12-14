// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QScroller::pixelPerMeter、QScroller::velocity、FUN_4198a63c、FUN_4198a576，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198a6f6
// 地址：0x4198a6f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198a6f6(int param_1,int param_2,float param_3,undefined4 param_4)

{
  int iVar1;
  QScroller *this;
  undefined8 uVar2;
  undefined8 local_20;
  float local_18;
  float local_14;

  this = *(QScroller **)(param_1 + 0xc4);
  local_20._0_4_ = param_1;
  local_20._4_4_ = param_2;
  local_18 = param_3;
  local_14 = (float)param_4;
  local_20 = QScroller::pixelPerMeter(this);
  uVar2 = QScroller::velocity(this);
  *(undefined8 *)(param_1 + 0xb8) = uVar2;
  if (param_2 == 0) {
    iVar1 = FUN_4198a63c(param_1,1);
    if (iVar1 != 0) {
      iVar1 = FUN_4198a63c(param_1,2);
      if (iVar1 != 0) {
        return;
      }
    }
  }
  local_14 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x40);
  local_18 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x3c);
  FUN_4198a576(param_1,param_1 + 0xb8,&local_18,&local_20);
  return;
}
