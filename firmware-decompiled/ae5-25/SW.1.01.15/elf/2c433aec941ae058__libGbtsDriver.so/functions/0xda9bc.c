// 功能：QCA6574 补丁 0x1ad40，长度大于 4 时保存扣除头部的长度和掩码 0xe3 处理后的输入，配置寄存器并按状态位返回布尔值。
// 名称：FUN_000da9bc
// 地址：0xda9bc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x1ad40 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_000da9bc(byte param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  iVar1 = _DAT_0001af64;
  bVar4 = false;
  if (4 < *(ushort *)(_DAT_0001af64 + 0xc)) {
    iVar3 = *_DAT_0001af30;
    *(undefined1 *)(iVar3 + 0x5e) = 0;
    *(char *)(iVar3 + 0x5f) = (char)*(undefined2 *)(iVar1 + 0xc) + -4;
    *(byte *)(iVar3 + 0x62) = param_1 & 0xe3;
    uVar2 = (*(code *)*_DAT_0001af68)();
    *_DAT_0001af38 = (*_DAT_0001af38 & 0xffffcfff) + 0x1000;
    *_DAT_0001af34 = *_DAT_0001af34 & 0xfffffbff;
    *_DAT_0001af50 = *_DAT_0001af50 & ~((int)_DAT_0001af50 << 0x11);
    FUN_000da820(uVar2,*(undefined2 *)(iVar1 + 0xc));
    func_0x000259a4();
    bVar4 = -1 < *_DAT_0001af6c << 6;
    if (-1 < *_DAT_0001af6c << 0x1e) {
      bVar4 = false;
    }
  }
  return bVar4;
}
