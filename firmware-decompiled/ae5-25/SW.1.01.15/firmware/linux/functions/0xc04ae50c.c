// 功能：utimensat/utimes 路径解析与参数校验：检查 times 中 tv_nsec 是否在 1e9 以内或为 UTIME_NOW/UTIME_OMIT(否则 -EINVAL)；校验 flags；无路径名或 AT_EMPTY_PATH 且给 fd 时用 fdget 取 file 调 utimes_common，否则 user_path_at_empty 解析路径(含 LOOKUP_REVAL 重试机制)再调 utimes_common 并 path_put；非法组合返回 -EINVAL。
// 名称：do_utimes
// 地址：0xc04ae50c
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_utimes(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auStack_28 [12];

  if (param_3 != 0) {
    uVar1 = *(uint *)(param_3 + 4);
    bVar5 = 0x3b9ac9fe < uVar1;
    bVar4 = uVar1 == 999999999;
    if (999999999 < uVar1) {
      bVar5 = uVar1 != 0x3ffffffe;
      bVar4 = uVar1 == 0x3fffffff;
    }
    if (bVar5 && !bVar4) {
      return -0x16;
    }
    uVar1 = *(uint *)(param_3 + 0xc);
    bVar5 = 0x3b9ac9fe < uVar1;
    bVar4 = uVar1 == 999999999;
    if (999999999 < uVar1) {
      bVar5 = uVar1 != 0x3ffffffe;
      bVar4 = uVar1 == 0x3fffffff;
    }
    if (bVar5 && !bVar4) {
      return -0x16;
    }
  }
  if ((param_4 & 0xfffffeff) == 0) {
    if (param_2 != 0 || param_1 == -100) {
      if ((param_4 & 0x100) == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      while( true ) {
        iVar2 = user_path_at_empty(param_1,param_2,uVar1,auStack_28,0);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = utimes_common(auStack_28,param_3);
        path_put(auStack_28);
        if (iVar2 != -0x74) break;
        uVar3 = uVar1 & 0x20;
        uVar1 = uVar1 | 0x20;
        if (uVar3 != 0) {
          return -0x74;
        }
      }
      return iVar2;
    }
    if (-1 < (int)(param_4 << 0x17)) {
      uVar1 = __fdget(param_1);
      uVar3 = uVar1 & 0xfffffffc;
      if (uVar3 == 0) {
        return -9;
      }
      iVar2 = utimes_common(uVar3 + 8,param_3);
      if ((int)(uVar1 << 0x1f) < 0) {
        fput(uVar3);
        return iVar2;
      }
      return iVar2;
    }
  }
  return -0x16;
}
