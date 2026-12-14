// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c1e0、FUN_0009c2be、FUN_000974ee、FUN_00025a54、FUN_0001c364，使用字符串 "%s.rpmorig"，根据条件分支处理。
// 名称：FUN_0003c240
// 地址：0x3c240
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003c240(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [16];
  uint local_68;

  iVar1 = FUN_0003c1e0(0x40d);
  if (((iVar1 << 0x1f < 0) && (iVar1 = FUN_0009c2be(param_1,auStack_78), iVar1 == 0)) &&
     ((local_68 & 0xf000) == 0x8000)) {
    uVar2 = FUN_000974ee("%s.rpmorig",param_1);
    FUN_00025a54(param_1,uVar2,5);
    FUN_0001c364(param_1,0xc);
    FUN_0008603c(uVar2);
    return;
  }
  return;
}
