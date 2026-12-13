// 功能：功能未能确认；可见对 nla_put 的调用。
// 名称：pfifo_fast_dump
// 地址：0xc063d51c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfifo_fast_dump(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_1c = 3;
  uStack_c = 0x1010101;
  uStack_10 = 0x1010101;
  uStack_14 = 0x201;
  uStack_18 = 0x2020201;
  iVar1 = nla_put(param_2,2,0x14,&uStack_1c);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x54);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
