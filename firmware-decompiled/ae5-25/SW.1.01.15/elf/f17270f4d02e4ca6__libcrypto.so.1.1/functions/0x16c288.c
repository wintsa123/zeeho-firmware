// 功能：功能未能确认；根据 type 分派处理分支。
// 名称：GENERAL_NAME_set0_value
// 地址：0x16c288
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void GENERAL_NAME_set0_value(GENERAL_NAME *a,int type,void *value)

{
  switch(type) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    (a->d).ptr = value;
  }
  a->type = type;
  return;
}
