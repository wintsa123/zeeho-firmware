// 功能：通过 tags 的 rqs 数组把 mq tag 号转换为对应的 request 指针，供完成路径定位请求。
// 名称：blk_mq_tag_to_rq
// 地址：0xc05211ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_tag_to_rq(uint *param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < *param_1) {
    uVar1 = *(undefined4 *)(param_1[0x15] + param_2 * 4);
    HintPreloadData(uVar1);
    return uVar1;
  }
  return 0;
}
