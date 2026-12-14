// 功能：实现 SSL_get0_alpn_selected：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x340、0x344。
// 名称：SSL_get0_alpn_selected
// 地址：0x34d98
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_get0_alpn_selected(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x7c);
  *param_2 = 0;
  if ((iVar2 == 0) || (iVar1 = *(int *)(iVar2 + 0x340), *param_2 = iVar1, iVar1 == 0)) {
    *param_3 = 0;
    return;
  }
  *param_3 = *(undefined4 *)(iVar2 + 0x344);
  return;
}
