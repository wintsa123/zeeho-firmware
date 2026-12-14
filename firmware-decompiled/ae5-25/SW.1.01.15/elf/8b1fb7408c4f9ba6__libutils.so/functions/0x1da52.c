// 功能：实现 strncpy16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：strncpy16
// 地址：0x1da52
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void strncpy16(ushort *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;

  do {
    puVar2 = param_1;
    if (param_3 == 0) break;
    uVar1 = *param_2;
    param_3 = param_3 + -1;
    puVar2 = param_1 + 1;
    *param_1 = uVar1 & 0xff;
    param_2 = param_2 + 1;
    param_1 = puVar2;
  } while ((char)uVar1 != '\0');
  *puVar2 = 0;
  return;
}
