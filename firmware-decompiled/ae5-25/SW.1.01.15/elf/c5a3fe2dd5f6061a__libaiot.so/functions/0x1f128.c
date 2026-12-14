// 功能：实现 mbedtls_pk_encrypt：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffc180、0x0001f13c、0xffffc100，返回处理结果。
// 名称：mbedtls_pk_encrypt
// 地址：0x1f128
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_pk_encrypt(int *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xffffc180;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x1c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001f13c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1[1]);
      return uVar1;
    }
    uVar1 = 0xffffc100;
  }
  return uVar1;
}
