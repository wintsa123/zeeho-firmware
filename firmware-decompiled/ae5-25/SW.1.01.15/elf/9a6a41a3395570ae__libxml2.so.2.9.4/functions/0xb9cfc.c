// 功能：实现 xmlTextWriterEndAttribute：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWrite，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextWriterEndAttribute
// 地址：0xb9cfc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlTextWriterEndAttribute(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = xmlListFront(param_1[1]);
  if (((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) || (*(int *)(iVar1 + 4) != 2)) {
    return 0xffffffff;
  }
  uVar2 = *param_1;
  *(undefined4 *)(iVar1 + 4) = 1;
  uVar3 = xmlOutputBufferWrite(uVar2,1,param_1 + 7);
  return uVar3 | (int)uVar3 >> 0x1f;
}
