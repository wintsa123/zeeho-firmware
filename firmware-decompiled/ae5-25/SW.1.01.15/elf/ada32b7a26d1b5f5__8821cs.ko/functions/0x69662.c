// 功能：实现 rtw_cbuf_push：设置、写入或发送数据；调用 __aeabi_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_cbuf_push
// 地址：0x69662
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_cbuf_push(int *param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  bool bVar2;

  iVar1 = *param_1;
  bVar2 = iVar1 != param_1[1] + -1;
  if (bVar2) {
    param_1[iVar1 + 3] = param_2;
    __aeabi_uidivmod(iVar1 + 1,param_1[2]);
    *param_1 = extraout_r1;
  }
  return bVar2;
}
