// 功能：实现 xmlMemGet：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：xmlMemGet
// 地址：0x49a60
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlMemGet(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = xmlFree;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = xmlMalloc;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = xmlRealloc;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = xmlMemStrdup;
  }
  return 0;
}
