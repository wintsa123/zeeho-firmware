// 功能：为分批 bio 操作分配新的 bio：前一个 bio 存在时用 bio_chain 串联并 submit_bio 提交，返回新分配的 bio 供下一批填充。
// 名称：next_bio
// 地址：0xc0520248
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 next_bio(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = bio_alloc_bioset(param_3,param_2,_DAT_c0847adc,&DAT_c0847adc,param_4);
  if (param_1 != 0) {
    bio_chain(param_1,uVar1);
    submit_bio(param_1);
  }
  return uVar1;
}
