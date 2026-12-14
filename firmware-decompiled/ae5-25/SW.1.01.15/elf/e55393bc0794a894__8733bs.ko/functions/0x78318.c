// 功能：实现 rtw_os_xmit_resource_alloc：初始化、分配或创建对象并建立所需关联；调用 _rtw_zmalloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_os_xmit_resource_alloc
// 地址：0x78318
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_os_xmit_resource_alloc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    return true;
  }
  iVar1 = _rtw_zmalloc(param_3);
  *(int *)(param_2 + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(uint *)(param_2 + 0x10) = iVar1 + 0x1ffU & 0xfffffe00;
  }
  return iVar1 != 0;
}
