// 功能：hash walk 完成一段处理：根据返回值决定把数据拷贝或清零回用户缓冲，推进游标或返回剩余长度，必要时让出 CPU。
// 名称：crypto_hash_walk_done
// 地址：0xc0508850
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_hash_walk_done(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_90 [128];

  uVar5 = param_1[4];
  iVar4 = *param_1;
  uVar2 = param_1[1];
  uVar1 = param_1[2];
  *param_1 = iVar4 - uVar2;
  if ((uVar5 == 0) || ((uVar2 & uVar1) == 0)) {
    if (-1 < param_1[7] << 0x18) goto LAB_c05088b4;
  }
  else {
    if (param_2 == 0) {
      uVar3 = uVar2 + uVar1 & ~uVar1;
      param_1[1] = uVar3;
      uVar1 = 0x1000 - uVar3;
      if (uVar5 <= 0x1000 - uVar3) {
        uVar1 = uVar5;
      }
      if (uVar1 != 0) {
        param_1[4] = uVar5 - uVar1;
        *param_1 = (iVar4 - uVar2) + uVar3;
        return uVar1;
      }
      if (param_1[7] << 0x18 < 0) goto LAB_c0508886;
    }
    else if (param_1[7] << 0x18 < 0) {
      return param_2;
    }
LAB_c05088b4:
    iVar4 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    if (param_1[7] << 0x16 < 0) {
      _cond_resched();
    }
  }
  if (param_2 == 0) {
    if (param_1[4] != 0) {
LAB_c0508886:
      param_1[1] = 0;
      param_1[3] = param_1[3] + 0x20;
      uVar1 = hash_walk_next(param_1);
      return uVar1;
    }
    if (param_1[5] != 0) {
      iVar4 = sg_next(param_1[6]);
      param_1[6] = iVar4;
      uVar1 = hash_walk_new_entry(param_1);
      return uVar1;
    }
  }
  return param_2;
}
