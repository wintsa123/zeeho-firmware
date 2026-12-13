// 功能：构造 TlsConnectionOptions 对象。
// 名称：TlsConnectionOptions
// 地址：0x400644
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsConnectionOptions::TlsConnectionOptions(Aws::Crt::Io::TlsConnectionOptions&&) */

TlsConnectionOptions * __thiscall
Aws::Crt::Io::TlsConnectionOptions::TlsConnectionOptions
          (TlsConnectionOptions *this,TlsConnectionOptions *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  this[0x2c] = param_1[0x2c];
  if (param_1[0x2c] != (TlsConnectionOptions)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)this = *(undefined4 *)param_1;
    *(undefined4 *)(this + 4) = uVar1;
    *(undefined4 *)(this + 8) = uVar2;
    *(undefined4 *)(this + 0xc) = uVar3;
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(this + 0x14) = uVar1;
    *(undefined4 *)(this + 0x18) = uVar2;
    *(undefined4 *)(this + 0x1c) = uVar3;
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    memset(param_1,0,0x24);
    param_1[0x2c] = (TlsConnectionOptions)0x0;
  }
  return this;
}
