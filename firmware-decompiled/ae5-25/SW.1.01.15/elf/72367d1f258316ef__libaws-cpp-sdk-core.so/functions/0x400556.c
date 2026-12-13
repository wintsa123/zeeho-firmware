// 功能：构造 TlsConnectionOptions 对象。
// 名称：TlsConnectionOptions
// 地址：0x400556
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsConnectionOptions::TlsConnectionOptions(Aws::Crt::Io::TlsConnectionOptions
   const&) */

TlsConnectionOptions * __thiscall
Aws::Crt::Io::TlsConnectionOptions::TlsConnectionOptions
          (TlsConnectionOptions *this,TlsConnectionOptions *param_1)

{
  int iVar1;
  undefined4 uVar2;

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
  return this;
}
