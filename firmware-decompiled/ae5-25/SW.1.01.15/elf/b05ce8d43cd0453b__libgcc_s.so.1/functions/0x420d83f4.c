// 功能：实现 __gnu_satfractunshiuqq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0x100、0xffffffff，返回处理结果。
// 名称：__gnu_satfractunshiuqq
// 地址：0x420d83f4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractunshiuqq(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 << 8;
  bVar2 = (uVar1 & 0xffff) == 0xff;
  if ((uVar1 & 0xffff) < 0x100) {
    bVar2 = param_1 >> 8 == 0;
  }
  if (!bVar2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
