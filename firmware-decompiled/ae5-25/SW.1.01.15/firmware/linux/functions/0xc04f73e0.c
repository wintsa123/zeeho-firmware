// 功能：计算 nval 扩展属性区已用字节数：读取首个 32 位长度字段并做端序转换，按长度字段遍历条目，遇到非法/越界长度返回 0 或当前位置，否则返回末尾偏移。
// 名称：nval_used
// 地址：0xc04f73e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int nval_used(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int aiStack_24 [2];

  aiStack_24[0] = *param_2;
  yaffs_do_endian_s32(param_1,aiStack_24);
  bVar2 = aiStack_24[0] == 0;
  iVar1 = aiStack_24[0];
  if (0 < aiStack_24[0]) {
    iVar1 = param_3 - aiStack_24[0];
    bVar2 = param_3 == aiStack_24[0];
  }
  if (bVar2 || iVar1 < 0 != (0 < aiStack_24[0] && SBORROW4(param_3,aiStack_24[0]))) {
    iVar1 = 0;
  }
  else {
    iVar1 = aiStack_24[0];
    while (iVar1 < param_3 + -4) {
      aiStack_24[0] = *(int *)((int)param_2 + iVar1);
      yaffs_do_endian_s32(param_1,aiStack_24);
      if (param_3 <= aiStack_24[0] || aiStack_24[0] < 1) {
        return iVar1;
      }
      if (param_3 <= aiStack_24[0] + iVar1) {
        return iVar1;
      }
      iVar1 = aiStack_24[0] + iVar1;
    }
  }
  return iVar1;
}
