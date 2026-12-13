// 功能：功能未能确认；可见对 QMutex::QMutex、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x2af78
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1)

{
  undefined4 in_r2;

  QMutex::QMutex((QMutex *)&mutex,0,in_r2,0xbb4,param_1);
  __aeabi_atexit(&mutex,QMutex::~QMutex,&DAT_00069d74);
  return;
}
