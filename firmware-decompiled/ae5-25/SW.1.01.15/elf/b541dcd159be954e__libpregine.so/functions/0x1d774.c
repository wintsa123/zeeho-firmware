// 功能：实现 SOBJ_GetBufUsage：查询、读取或获取所需数据；调用 STRM_BUF_GetStreamSize、__aeabi_uidiv，读写参数对象字段。
// 名称：SOBJ_GetBufUsage
// 地址：0x1d774
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void SOBJ_GetBufUsage(int param_1)

{
  int iVar1;

  iVar1 = STRM_BUF_GetStreamSize(*(undefined4 *)(param_1 + 0x30));
  __aeabi_uidiv(iVar1 * 100,*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x10));
  return;
}
