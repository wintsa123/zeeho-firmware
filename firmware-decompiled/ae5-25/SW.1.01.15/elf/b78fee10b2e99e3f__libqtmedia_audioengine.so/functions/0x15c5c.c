// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::unlock，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015c5c
// 地址：0x15c5c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015c5c(uint *param_1)

{
  if ((int)(*param_1 << 0x1f) < 0) {
    *param_1 = *param_1 & 0xfffffffe;
    QMutex::unlock();
    return;
  }
  return;
}
