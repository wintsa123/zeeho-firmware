// 功能：cap_capset 回调：校验并更新凭据能力集：检查新 inheritable 是旧 permitted 与新的 permitted 的子集，permitted 是旧 permitted 与 bounding 的子集，effective 是新的 permitted 的子集，并检查 CAP_SETPCAP 允许新增位，更新三个能力向量到 cred。
// 名称：cap_capset
// 地址：0xc0503b54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cap_capset(int param_1,int param_2,uint *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_98 [128];

  iVar1 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  iVar1 = cap_capable(iVar1,*(undefined4 *)(iVar1 + 0x68),8,1);
  if (iVar1 == 0) {
    uVar3 = *param_4;
    uVar4 = param_4[1];
    uVar6 = *(uint *)(param_2 + 0x28);
    uVar5 = *(uint *)(param_2 + 0x2c);
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x2c);
    uVar6 = *(uint *)(param_2 + 0x28);
    uVar3 = *param_4;
    uVar4 = param_4[1];
    if ((uVar4 & ~(uVar5 | *(uint *)(param_2 + 0x34))) != 0 ||
        (uVar3 & ~(uVar6 | *(uint *)(param_2 + 0x30))) != 0) {
      return 0xffffffff;
    }
  }
  if ((uVar4 & ~(uVar5 | *(uint *)(param_2 + 0x44))) == 0 &&
      (uVar3 & ~(uVar6 | *(uint *)(param_2 + 0x40))) == 0) {
    if (((param_5[1] & ~*(uint *)(param_2 + 0x34)) == 0 &&
         (*param_5 & ~*(uint *)(param_2 + 0x30)) == 0) &&
       ((param_3[1] & ~param_5[1]) == 0 && (*param_3 & ~*param_5) == 0)) {
      uVar3 = param_3[1];
      *(uint *)(param_1 + 0x38) = *param_3;
      *(uint *)(param_1 + 0x3c) = uVar3;
      uVar3 = param_4[1];
      *(uint *)(param_1 + 0x28) = *param_4;
      *(uint *)(param_1 + 0x2c) = uVar3;
      uVar3 = param_5[1];
      *(uint *)(param_1 + 0x30) = *param_5;
      *(uint *)(param_1 + 0x34) = uVar3;
      uVar4 = *param_4 & *(uint *)(param_1 + 0x48) & *param_5;
      uVar3 = param_5[1] & *(uint *)(param_1 + 0x4c) & param_4[1];
      *(uint *)(param_1 + 0x4c) = uVar3;
      *(uint *)(param_1 + 0x48) = uVar4;
      uVar2 = 0;
      if ((uVar4 & ~(*(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28))) != 0 ||
          (uVar3 & ~(*(uint *)(param_1 + 0x34) & *(uint *)(param_1 + 0x2c))) != 0) {
        warn_slowpath_null("security/commoncap.c",0x11b);
        uVar2 = 0xffffffea;
      }
      return uVar2;
    }
  }
  return 0xffffffff;
}
