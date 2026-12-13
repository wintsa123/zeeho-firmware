// 功能：功能未能确认；可见对 MDC2_Init、MDC2_Update 的调用。
// 名称：MDC2
// 地址：0x116564
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int MDC2(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [36];

  if (param_3 == 0) {
    param_3 = 0x1de140;
  }
  iVar1 = MDC2_Init(auStack_38);
  iVar2 = 0;
  if (iVar1 != 0) {
    MDC2_Update(auStack_38,param_1,param_2);
    MDC2_Final(param_3,auStack_38);
    OPENSSL_cleanse(auStack_38,0x20);
    iVar2 = param_3;
  }
  return iVar2;
}
