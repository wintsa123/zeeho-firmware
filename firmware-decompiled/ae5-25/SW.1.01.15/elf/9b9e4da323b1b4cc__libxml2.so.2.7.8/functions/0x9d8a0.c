// 功能：实现 xmlTextWriterEndAttribute：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWrite，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextWriterEndAttribute
// 地址：0x9d8a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlTextWriterEndAttribute(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;

  if ((((param_1 == (undefined4 *)0x0) || (iVar2 = xmlListFront(param_1[1]), iVar2 == 0)) ||
      (iVar2 = xmlLinkGetData(), iVar2 == 0)) || (*(int *)(iVar2 + 4) != 2)) {
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 1;
    uVar1 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
    uVar1 = uVar1 | (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
