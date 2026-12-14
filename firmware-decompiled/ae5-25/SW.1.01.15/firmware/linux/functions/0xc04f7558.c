// 功能：写入 nval 扩展属性：按标志位（0x1/0x2/0x3）处理“仅新增/仅替换/可覆盖”策略与空间检查，在已用偏移处写入条目长度、属性名和属性值，返回 0 或错误码（已存在 -0x11、空间不足 -0x1c、找不到 -0x3d）。
// 名称：nval_set
// 地址：0xc04f7558
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
nval_set(undefined4 param_1,int param_2,size_t param_3,char *param_4,void *param_5,size_t param_6,
        uint param_7)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  int iStack_30;
  size_t asStack_2c [2];

  sVar1 = strnlen(param_4,param_3);
  iStack_30 = 0;
  iVar2 = nval_find(param_1,param_2,param_3,param_4,&iStack_30);
  if ((param_7 & 1) == 0) {
    if ((param_7 & 2) == 0) {
      iVar3 = nval_used(param_1,param_2,param_3);
      __n = param_6 + 5 + sVar1;
      if ((int)((iStack_30 + param_3) - iVar3) < (int)__n) {
        return 0xffffffe4;
      }
      if (iVar2 < 0) goto LAB_c04f75c0;
    }
    else {
      if (iVar2 < 0) {
        return 0xffffffc3;
      }
      iVar2 = nval_used(param_1,param_2,param_3);
      __n = param_6 + 5 + sVar1;
      if ((int)((iStack_30 + param_3) - iVar2) < (int)__n) {
        return 0xffffffe4;
      }
    }
    nval_del(param_1,param_2,param_3,param_4);
    iVar3 = nval_used(param_1,param_2,param_3);
  }
  else {
    if (-1 < iVar2) {
      return 0xffffffef;
    }
    if ((param_7 & 2) != 0) {
      return 0xffffffc3;
    }
    iVar3 = nval_used(param_1,param_2,param_3);
    __n = param_6 + 5 + sVar1;
    if ((int)((param_3 + iStack_30) - iVar3) < (int)__n) {
      return 0xffffffe4;
    }
  }
LAB_c04f75c0:
  asStack_2c[0] = __n;
  yaffs_do_endian_s32(param_1,asStack_2c);
  *(size_t *)(param_2 + iVar3) = asStack_2c[0];
  strncpy((char *)(param_2 + iVar3 + 4),param_4,__n);
  mmiocpy((void *)(sVar1 + 1 + iVar3 + 4 + param_2),param_5,param_6);
  return 0;
}
