// 功能：实现 TS_RESP_CTX_set_status_info_cond：执行同步、等待或加解锁操作；调用 ASN1_INTEGER_get、TS_RESP_CTX_set_status_info，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：TS_RESP_CTX_set_status_info_cond
// 地址：0x152e18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_set_status_info_cond(int param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;

  lVar1 = ASN1_INTEGER_get(*(ASN1_INTEGER **)**(undefined4 **)(param_1 + 0x50));
  if (lVar1 == 0) {
    uVar2 = TS_RESP_CTX_set_status_info(param_1,param_2,param_3);
    return uVar2;
  }
  return 1;
}
