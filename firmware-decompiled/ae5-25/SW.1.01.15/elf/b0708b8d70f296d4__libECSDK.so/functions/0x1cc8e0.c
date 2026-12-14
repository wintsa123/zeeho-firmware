// 功能：实现 DH_get_default_method：查询、读取或获取所需数据；调用 DH_OpenSSL，操作全局量 DAT_00372794，根据条件分支处理，返回处理结果。
// 名称：DH_get_default_method
// 地址：0x1cc8e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_get_default_method(void)

{
  if (DAT_00372794 == (DH_METHOD *)0x0) {
    DAT_00372794 = DH_OpenSSL();
    return DAT_00372794;
  }
  return DAT_00372794;
}
