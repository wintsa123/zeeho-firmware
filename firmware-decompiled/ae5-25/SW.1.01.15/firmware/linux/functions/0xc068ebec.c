// 功能：处理用户态下发的套接字策略：从用户空间拷贝策略数据、构造 xfrm_policy 并调用 xfrm_sk_policy_insert。
// 名称：xfrm_user_policy
// 地址：0xc068ebec
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_user_policy(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *apiStack_38 [3];
  int aiStack_2c [2];

  if (param_3 == 0 && param_4 == 0) {
    xfrm_sk_policy_insert(param_1,0,0);
    xfrm_sk_policy_insert(param_1,1,0);
    uVar5 = *(undefined4 *)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    dst_release(uVar5);
    return 0;
  }
  if (0xfff < param_4 - 1) {
    return -0x5a;
  }
  iVar2 = __kmalloc(param_4,0x24000c0);
  if (iVar2 == 0) {
    return -0xc;
  }
  aiStack_2c[0] = -0xe;
  uVar7 = *(uint *)(((uint)apiStack_38 & 0xffffe000) + 8);
  if (!CARRY4(param_3,param_4) && param_3 + param_4 <= uVar7) {
    uVar7 = 0;
  }
  iVar4 = iVar2;
  uVar3 = param_4;
  if (uVar7 == 0) {
    uVar3 = arm_copy_from_user(iVar2,param_3,param_4);
    if (uVar3 == 0) {
      aiStack_2c[0] = -0x16;
      if ((undefined4 **)DAT_c08321d8 == &DAT_c08321d8) {
        iVar4 = 0;
      }
      else {
        puVar9 = DAT_c08321d8;
        do {
          apiStack_38[0] = aiStack_2c;
          iVar4 = (*(code *)puVar9[5])(param_1,param_2,iVar2,param_4);
          if (-1 < aiStack_2c[0]) break;
          puVar9 = (undefined4 *)*puVar9;
        } while ((undefined4 **)puVar9 != &DAT_c08321d8);
      }
      if (-1 < aiStack_2c[0]) {
        xfrm_sk_policy_insert(param_1,aiStack_2c[0],iVar4);
        piVar8 = (int *)(iVar4 + 0x10);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          iVar6 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          xfrm_policy_destroy(iVar4);
        }
        aiStack_2c[0] = 0;
      }
      goto LAB_c068ec8a;
    }
    iVar4 = iVar2 + (param_4 - uVar3);
  }
  __memzero(iVar4,uVar3);
LAB_c068ec8a:
  kfree(iVar2);
  return aiStack_2c[0];
}
