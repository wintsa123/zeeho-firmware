// 功能：实现 nl_cb_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、nl_cb_set、nl_cb_err，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：nl_cb_alloc
// 地址：0x1aac4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * nl_cb_alloc(uint param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;

  if ((3 < param_1) || (pvVar1 = calloc(1,0x74), pvVar1 == (void *)0x0)) {
    return (void *)0x0;
  }
  *(undefined4 *)((int)pvVar1 + 0x6c) = 1;
  *(undefined4 *)((int)pvVar1 + 0x70) = 0xb;
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    nl_cb_set(pvVar1,iVar2,param_1,0,0);
    iVar2 = iVar3;
  } while (iVar3 != 0xb);
  nl_cb_err(pvVar1,param_1,0);
  return pvVar1;
}
