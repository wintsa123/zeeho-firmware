// 功能：实现 GENERAL_NAME_get0_value：查询、读取或获取所需数据；按多分支选择处理路径，返回处理结果。
// 名称：GENERAL_NAME_get0_value
// 地址：0x16c2a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * GENERAL_NAME_get0_value(GENERAL_NAME *a,int *ptype)

{
  if (ptype != (int *)0x0) {
    *ptype = a->type;
  }
  switch(a->type) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    return (a->d).ptr;
  default:
    return (void *)0x0;
  }
}
