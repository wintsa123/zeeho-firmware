// 功能：实现 md5_wd：处理相关业务逻辑；调用 MD5Init、MD5Update、MD5Final。
// 名称：md5_wd
// 地址：0x10f66
// 组件：libspdovcfg.so
// 反编译器：Ghidra 12.2

void md5_wd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_70 [92];

  MD5Init(auStack_70);
  MD5Update(auStack_70,param_1,param_2);
  MD5Final(param_3,auStack_70);
  return;
}
