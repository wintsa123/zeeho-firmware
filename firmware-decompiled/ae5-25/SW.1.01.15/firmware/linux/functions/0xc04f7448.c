// 功能：在 nval 属性区查找指定名称的条目：读取条目长度字段做端序转换后与名称做 strncmp，未命中则按条目长度前进到下一项，找到返回条目偏移并输出长度，未找到返回 -ENOENT(0xffffffc3)。
// 名称：nval_find
// 地址：0xc04f7448
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t nval_find(undefined4 param_1,size_t *param_2,int param_3,char *param_4,size_t *param_5)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  size_t asStack_2c [2];

  asStack_2c[0] = *param_2;
  yaffs_do_endian_s32(param_1,asStack_2c);
  sVar2 = asStack_2c[0];
  if ((int)asStack_2c[0] < param_3 && 0 < (int)asStack_2c[0]) {
    iVar3 = strncmp((char *)(param_2 + 1),param_4,asStack_2c[0]);
    sVar5 = 0;
    sVar1 = sVar2;
    while (iVar3 != 0) {
      if (param_3 + -4 <= (int)sVar1) goto LAB_c04f748c;
      asStack_2c[0] = *(size_t *)((int)param_2 + sVar1);
      yaffs_do_endian_s32(param_1,asStack_2c);
      sVar2 = asStack_2c[0];
      sVar4 = asStack_2c[0] + sVar1;
      if ((param_3 <= (int)asStack_2c[0] || (int)asStack_2c[0] < 1) || (param_3 <= (int)sVar4))
      goto LAB_c04f748c;
      iVar3 = strncmp((char *)(sVar1 + 4 + (int)param_2),param_4,asStack_2c[0]);
      sVar5 = sVar1;
      sVar1 = sVar4;
    }
    if (param_5 != (size_t *)0x0) {
      *param_5 = sVar2;
      return sVar5;
    }
  }
  else {
LAB_c04f748c:
    sVar5 = 0xffffffc3;
    if (param_5 != (size_t *)0x0) {
      sVar5 = 0xffffffc3;
      *param_5 = 0;
    }
  }
  return sVar5;
}
