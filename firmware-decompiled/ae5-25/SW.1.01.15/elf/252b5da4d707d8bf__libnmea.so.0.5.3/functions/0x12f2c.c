// 功能：实现 nmea_create_generator：初始化、分配或创建对象并建立所需关联；调用 __nmea_create_generator、nmea_gen_init，根据条件分支处理，返回处理结果。
// 名称：nmea_create_generator
// 地址：0x12f2c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_create_generator(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __nmea_create_generator();
  if (iVar1 != 0) {
    nmea_gen_init(iVar1,param_2);
  }
  return iVar1;
}
