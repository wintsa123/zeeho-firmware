// 功能：实现 OPENSSL_sk_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OPENSSL_sk_set
// 地址：0x14ea18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_sk_set(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_2 >> 0x1f;
  if (param_1 == (int *)0x0) {
    uVar2 = 1;
  }
  if (uVar2 != 0) {
    return 0;
  }
  if ((int)param_2 < *param_1) {
    *(undefined4 *)(param_1[1] + param_2 * 4) = param_3;
    param_1[2] = 0;
    uVar1 = *(undefined4 *)(param_1[1] + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
