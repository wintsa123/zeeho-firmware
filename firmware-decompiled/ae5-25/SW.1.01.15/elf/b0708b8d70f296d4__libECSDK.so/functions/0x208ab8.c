// 功能：实现 ECDSA_set_method：设置、写入或发送数据；调用 ecdsa_check、ENGINE_finish，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ECDSA_set_method
// 地址：0x208ab8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_set_method(EC_KEY *eckey,ECDSA_METHOD *meth)

{
  int iVar1;
  int iVar2;

  iVar1 = ecdsa_check(eckey);
  iVar2 = 0;
  if (iVar1 != 0) {
    if (*(ENGINE **)(iVar1 + 4) != (ENGINE *)0x0) {
      ENGINE_finish(*(ENGINE **)(iVar1 + 4));
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    iVar2 = 1;
    *(ECDSA_METHOD **)(iVar1 + 0xc) = meth;
  }
  return iVar2;
}
