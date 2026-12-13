// 功能：功能未能确认；写入全局状态 0x2000156c、0x2000156d；可见填充内存、复制字节。
// 名称：FUN_0801db44
// 地址：0x801db44
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801db44(undefined1 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;

  FUN_080202a2(&DAT_2000156c,0xcc,0x10f,param_4,param_4);
  DAT_2000156c = 0x43;
  DAT_2000156d = 0x46;
  DAT_2000156f = (undefined1)param_3;
  DAT_2000156e = param_1;
  if (param_3 != 0) {
    FUN_0802028c(0x20001570,param_2,param_3);
  }
  uVar1 = FUN_0801d6ec(&DAT_2000156e,param_3 + 2);
  *(undefined1 *)(param_3 + 0x20001570) = uVar1;
  *(undefined1 *)(param_3 + 0x20001571) = 0x45;
  *(undefined1 *)(param_3 + 0x20001572) = 0x44;
  FUN_0803add4(&DAT_2000156c,(param_3 & 0xffff) + 7);
  return;
}
