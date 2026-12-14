// 功能：QCA6125 补丁 0x33c3a，清理 0x57fc8 起的 16 字节上下文，重置 +0x1e 进度，长度非零时从首块开始调用 0x338c0。
// 名称：FUN_000f92ba
// 地址：0xf92ba
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33c3a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_000f92ba(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  uVar3 = param_1;
  uVar4 = param_3;
  iVar5 = param_4;
  func_0x000554e8(_DAT_00033c70,0x10);
  iVar1 = _DAT_00033c70;
  *(undefined2 *)(_DAT_00033c70 + 0x1e) = 0;
  if (param_4 != 0) {
    uVar2 = FUN_000f8f40(param_1,param_2,param_4,0,0x14,_DAT_00033c74,param_3,uVar3,param_2,uVar4,
                         iVar5);
    *(undefined2 *)(iVar1 + 0x1e) = uVar2;
  }
  return *(undefined2 *)(iVar1 + 0x1e);
}
