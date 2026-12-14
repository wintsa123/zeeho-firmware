// 功能：静态初始化器：构造全局 QMutex 静态对象，注册进程退出时由其析构。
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
