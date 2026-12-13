// 功能：功能未能确认；可见对 guard_bio_eod、submit_bio 的调用。
// 名称：mpage_bio_submit
// 地址：0xc04b7504
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mpage_bio_submit(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_3 + 0xc);
  *(undefined4 *)(param_3 + 0x40) = 0xc04b7c69;
  uVar2 = uVar1 & 0x1fffffff | param_2 | param_1 << 0x1d;
  *(uint *)(param_3 + 0xc) = uVar2;
  guard_bio_eod(param_1,param_3,uVar1,uVar2,param_4);
  submit_bio(param_3);
  return 0;
}
