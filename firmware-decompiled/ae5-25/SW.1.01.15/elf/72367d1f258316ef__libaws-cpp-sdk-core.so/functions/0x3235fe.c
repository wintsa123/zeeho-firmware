// 功能：设置 URI scheme 并同步端口（HTTP 用 80，HTTPS 用 443），非法枚举触发断言
// 名称：SetScheme
// 地址：0x3235fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::SetScheme(Aws::Http::Scheme) */

void __thiscall Aws::Http::URI::SetScheme(URI *this,int param_2)

{
  undefined2 uVar1;

  if ((param_2 != 0) && (param_2 != 1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("value == Scheme::HTTP || value == Scheme::HTTPS",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/http/URI.cpp"
                  ,0x85,"void Aws::Http::URI::SetScheme(Aws::Http::Scheme)");
  }
  if (param_2 == 0) {
    if ((*(short *)(this + 0x1c) == 0x1bb) || (*(short *)(this + 0x1c) == 0)) {
      uVar1 = 0x50;
    }
    else {
      uVar1 = *(undefined2 *)(this + 0x1c);
    }
    *(undefined2 *)(this + 0x1c) = uVar1;
    *(undefined4 *)this = 0;
  }
  else if (param_2 == 1) {
    if ((*(short *)(this + 0x1c) == 0x50) || (*(short *)(this + 0x1c) == 0)) {
      uVar1 = 0x1bb;
    }
    else {
      uVar1 = *(undefined2 *)(this + 0x1c);
    }
    *(undefined2 *)(this + 0x1c) = uVar1;
    *(undefined4 *)this = 1;
  }
  return;
}
