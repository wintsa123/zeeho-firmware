// 功能：实现 dvobj_get_adapter_by_addr：查询、读取或获取所需数据；调用 _rtw_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dvobj_get_adapter_by_addr
// 地址：0x41d84
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 dvobj_get_adapter_by_addr(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_1 + 0x108) == '\0') {
    return 0;
  }
  iVar1 = _rtw_memcmp(*(int *)(param_1 + 0x104) + 0x47c8,param_2,6);
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x108) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x104);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
