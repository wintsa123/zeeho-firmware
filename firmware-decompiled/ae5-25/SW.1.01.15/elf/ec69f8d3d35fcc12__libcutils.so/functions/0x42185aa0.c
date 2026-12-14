// 功能：实现 __system_property_get：查询、读取或获取所需数据；调用 __system_property_find、__system_property_read，根据条件分支处理，读写参数对象字段。
// 名称：__system_property_get
// 地址：0x42185aa0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void __system_property_get(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = __system_property_find();
  if (iVar1 == 0) {
    *param_2 = 0;
    return;
  }
  __system_property_read(iVar1,0,param_2);
  return;
}
