// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sp，读写参数对象字段，返回处理结果。
// 名称：FUN_00017ade
// 地址：0x17ade
// 组件：networkmanager
// 反编译器：Ghidra 12.2

sp<accessory::ServiceProtocol> * FUN_00017ade(sp<accessory::ServiceProtocol> *param_1,int param_2)

{
  android::sp<accessory::ServiceProtocol>::sp(param_1,(sp *)(param_2 + 4));
  return param_1;
}
