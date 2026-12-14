// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTimeZone::QTimeZone、QTimeZone::~QTimeZone，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f20e4
// 地址：0x414f20e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f20e4(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint local_1c;
  int iStack_18;

  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffff0f;
  local_1c = param_2;
  iStack_18 = param_3;
  QTimeZone::QTimeZone((QTimeZone *)&local_1c);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = local_1c;
  local_1c = uVar1;
  QTimeZone::~QTimeZone((QTimeZone *)&local_1c);
  if (param_2 == 2) {
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 2;
    }
    *(int *)(param_1 + 0x14) = param_3;
  }
  else {
    if (param_2 < 3) {
      *(uint *)(param_1 + 0x10) = param_2;
    }
    else {
      if (param_2 != 3) {
        return;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}
