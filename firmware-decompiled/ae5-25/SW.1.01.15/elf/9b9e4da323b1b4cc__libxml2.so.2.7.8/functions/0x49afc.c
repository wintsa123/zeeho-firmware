// 功能：实现 xmlGcMemGet：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：xmlGcMemGet
// 地址：0x49afc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlGcMemGet(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
           undefined4 *param_5)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = xmlFree;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = xmlMalloc;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = xmlMallocAtomic;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = xmlRealloc;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = xmlMemStrdup;
  }
  return 0;
}
