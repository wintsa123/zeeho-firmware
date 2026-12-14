// 功能：在两条 scatterlist 之间复制指定长度的数据段描述：逐段搬运页指针、偏移和长度并推进游标，目标或源提前结束时返回 -ENOMEM，完成时写入链尾标记。
// 名称：sg_copy
// 地址：0xc0516b80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_copy(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[2];
  if (uVar3 < param_3) {
    do {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      param_3 = param_3 - uVar3;
      param_2[2] = uVar3;
      *param_2 = *param_2 & 3 | uVar1 & 0xfffffffc;
      param_2[1] = uVar2;
      param_2 = (uint *)sg_next(param_2);
      param_1 = (uint *)sg_next(param_1);
      if (param_3 == 0) goto LAB_c0516bb8;
      if (param_2 == (uint *)0x0 || param_1 == (uint *)0x0) {
        return 0xfffffff4;
      }
      uVar3 = param_1[2];
    } while (uVar3 < param_3);
  }
  else if (param_3 == 0) {
LAB_c0516bb8:
    *param_2 = *param_2 & 0xfffffffe | 2;
    return 0;
  }
  uVar1 = *param_1;
  uVar3 = param_1[1];
  uVar2 = *param_2;
  param_2[2] = param_3;
  *param_2 = uVar2 & 3 | uVar1 & 0xfffffffc;
  param_2[1] = uVar3;
  *param_2 = uVar2 & 2 | uVar1 & 0xfffffffc | 2;
  return 0;
}
