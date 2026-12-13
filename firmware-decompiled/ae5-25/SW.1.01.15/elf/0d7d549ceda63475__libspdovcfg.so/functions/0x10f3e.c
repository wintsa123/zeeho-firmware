// 功能：功能未能确认；可见对 MD5Init、MD5Update 的调用。
// 名称：md5
// 地址：0x10f3e
// 组件：libspdovcfg.so
// 反编译器：Ghidra 12.2

void md5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_70 [92];

  MD5Init(auStack_70);
  MD5Update(auStack_70,param_1,param_2);
  MD5Final(param_3,auStack_70);
  return;
}
