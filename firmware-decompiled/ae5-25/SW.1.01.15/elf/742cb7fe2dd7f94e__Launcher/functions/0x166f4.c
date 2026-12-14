// 功能：将 QString 转为本地编码并按参数 0..3 映射到 Android 日志级别（3/5/6/7，默认 2）输出日志。
// 名称：FUN_000166f4
// 地址：0x166f4
// 组件：Launcher
// 反编译器：Ghidra 12.2

void FUN_000166f4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QByteArray aQStack_18 [4];
  undefined4 local_14;

  local_14 = 2;
  QString::toLocal8Bit();
  uVar1 = DAT_00029194;
  switch(param_1) {
  case 0:
    local_14 = 3;
    break;
  case 1:
    local_14 = 5;
    break;
  case 2:
    local_14 = 6;
    break;
  case 3:
    local_14 = 7;
  }
  uVar2 = QByteArray::data(aQStack_18);
  __android_log_write(local_14,uVar1,uVar2);
  QByteArray::~QByteArray(aQStack_18);
  return;
}
