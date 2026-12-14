// 功能：实现 compute_minrun：处理相关业务逻辑；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：compute_minrun
// 地址：0x68084
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint compute_minrun(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = LZCOUNT(param_2);
  if (param_2 == 0) {
    iVar1 = LZCOUNT(param_1) + 0x20;
  }
  iVar1 = 0x40 - iVar1;
  if (iVar1 < 6) {
    iVar1 = 6;
  }
  uVar2 = iVar1 - 6;
  uVar3 = param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
          param_2 >> (iVar1 - 0x26U & 0xff);
  if ((param_1 & ~(-1 << (uVar2 & 0xff))) != 0 ||
      (param_2 &
      ~(-1 << (uVar2 & 0xff) | -1 << (iVar1 - 0x26U & 0xff) | 0xffffffffU >> (0x20 - uVar2 & 0xff)))
      != 0) {
    uVar3 = uVar3 + 1;
  }
  return uVar3;
}
