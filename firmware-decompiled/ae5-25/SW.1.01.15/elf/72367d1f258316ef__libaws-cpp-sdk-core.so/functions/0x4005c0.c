// 功能：TlsConnectionOptions：执行赋值操作。
// 名称：operator=
// 地址：0x4005c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsConnectionOptions::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Io::TlsConnectionOptions
   const&) */

TlsConnectionOptions * __thiscall
Aws::Crt::Io::TlsConnectionOptions::operator=
          (TlsConnectionOptions *this,TlsConnectionOptions *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (this != param_1) {
    if (this[0x2c] != (TlsConnectionOptions)0x0) {
      aws_tls_connection_options_clean_up(this);
    }
    this[0x2c] = (TlsConnectionOptions)0x0;
    memset(this,0,0x24);
    if (param_1[0x2c] != (TlsConnectionOptions)0x0) {
      *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
      iVar1 = aws_tls_connection_options_copy(this,param_1);
      if (iVar1 == 0) {
        this[0x2c] = (TlsConnectionOptions)0x1;
      }
      else {
        uVar2 = LastErrorOrUnknown();
        *(undefined4 *)(this + 0x28) = uVar2;
      }
    }
  }
  return this;
}
