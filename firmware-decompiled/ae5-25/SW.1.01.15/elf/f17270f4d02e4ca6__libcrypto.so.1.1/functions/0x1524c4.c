// 功能：实现 TS_REQ_set_cert_req：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：TS_REQ_set_cert_req
// 地址：0x1524c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_REQ_set_cert_req(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = 0xff;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return 1;
}
