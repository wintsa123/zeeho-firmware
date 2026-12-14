// 功能：实现 read：查询、读取或获取所需数据；调用 accessory::DeserializationContentUtilBinder::read，操作全局量 LAB_00020ed0，读写参数对象字段，返回处理结果。
// 名称：read
// 地址：0x21bc8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::DeserializationContentUtilBinder::read(void*, unsigned int) */

void accessory::DeserializationContentUtilBinder::read(void *param_1,uint param_2)

{
  (*(code *)&LAB_00020ed0)(*(undefined4 *)((int)param_1 + 4));
  return;
}
