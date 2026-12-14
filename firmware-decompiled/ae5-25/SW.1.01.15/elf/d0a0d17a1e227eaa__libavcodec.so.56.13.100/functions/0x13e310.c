// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "MMCO opcode [%d, %d] at %d mismatches between…"，并访问全局量 LAB_0013e3b2，根据条件分支处理。
// 名称：FUN_0013e310
// 地址：0x13e310
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0013e310(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_328;
  int local_324;
  int local_31c;
  int local_318;

  iVar3 = *(int *)(param_1 + 0x89450);
  if (param_2 == 0) {
    if (iVar3 == 0) {
      iVar2 = *(int *)(param_1 + 0x89444);
      if (iVar2 == 0) {
        return 0;
      }
      param_2 = 0;
      goto LAB_0013e3b2;
    }
    if (*(int *)(param_1 + 0x8944c) + iVar3 < *(int *)(param_1 + 0x141c)) {
LAB_0013e432:
      iVar2 = *(int *)(param_1 + 0x89444);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0013e3b2;
    }
    if (*(int *)(&DAT_0002afcc + param_1) != 3) {
      if (*(int *)(&DAT_0002afd0 + param_1) == 0) {
        piVar1 = &local_328;
        goto LAB_0013e422;
      }
      local_328 = 1;
      local_31c = 1;
      local_324 = *(int *)(*(int *)(param_1 + (iVar3 + 0x223e5) * 4) + 0x630) * 2;
      local_318 = local_324 + 1;
      goto LAB_0013e37a;
    }
    iVar2 = *(int *)(param_1 + 0x89444);
    local_328 = 1;
    local_324 = *(int *)(*(int *)(param_1 + (iVar3 + 0x223e5) * 4) + 0x630);
    if (iVar2 != 1) {
      param_2 = 1;
      goto LAB_0013e3b2;
    }
    iVar3 = *(int *)(param_1 + 0x8912c);
    if (iVar3 == 1) {
      return 0;
    }
    uVar4 = 0;
    iVar2 = 1;
    param_2 = 1;
LAB_0013e39e:
    av_log(0,0x10,"MMCO opcode [%d, %d] at %d mismatches between slices\n",iVar3,iVar2,uVar4);
    iVar2 = *(int *)(param_1 + 0x89444);
LAB_0013e3b2:
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Inconsistent MMCO state between slices [%d, %d]\n",
           param_2,iVar2);
    return 0xbebbb1b7;
  }
  uVar4 = 0;
  if (iVar3 == 0) goto LAB_0013e326;
  if (*(int *)(param_1 + 0x141c) <= *(int *)(param_1 + 0x8944c) + iVar3) {
    piVar1 = (int *)(param_1 + 0x8912c);
    if (*(int *)(&DAT_0002afcc + param_1) == 3) {
      uVar4 = 1;
      *(undefined4 *)(param_1 + 0x8912c) = 1;
      *(undefined4 *)(param_1 + 0x89130) =
           *(undefined4 *)(*(int *)(param_1 + (iVar3 + 0x223e5) * 4) + 0x630);
      goto LAB_0013e326;
    }
    if (*(int *)(&DAT_0002afd0 + param_1) != 0) {
      *(undefined4 *)(param_1 + 0x8912c) = 1;
      uVar4 = 2;
      iVar3 = *(int *)(*(int *)(param_1 + (iVar3 + 0x223e5) * 4) + 0x630) * 2;
      *(int *)(param_1 + 0x89130) = iVar3;
      *(undefined4 *)(param_1 + 0x89138) = 1;
      *(int *)(param_1 + 0x8913c) = iVar3 + 1;
      goto LAB_0013e326;
    }
LAB_0013e422:
    if (*(int *)(*(int *)(param_1 + 0x60c) + 0x85c) == 0) {
      *piVar1 = 1;
      iVar3 = *(int *)(*(int *)(param_1 + (iVar3 + 0x223e5) * 4) + 0x630);
      piVar1[3] = 1;
      iVar3 = iVar3 * 2;
      piVar1[1] = iVar3;
      piVar1[4] = iVar3 + 1;
      if (param_2 != 0) {
        uVar4 = 2;
        goto LAB_0013e326;
      }
LAB_0013e37a:
      iVar2 = *(int *)(param_1 + 0x89444);
      if (iVar2 != 2) {
        param_2 = 2;
        goto LAB_0013e3b2;
      }
      iVar3 = *(int *)(param_1 + 0x8912c);
      param_2 = 2;
      if (iVar3 == local_328) {
        iVar3 = *(int *)(param_1 + 0x89138);
        if (iVar3 == local_31c) {
          return 0;
        }
        uVar4 = 1;
        iVar2 = local_31c;
      }
      else {
        uVar4 = 0;
        iVar2 = local_328;
      }
      goto LAB_0013e39e;
    }
    if (param_2 == 0) goto LAB_0013e432;
  }
  uVar4 = 0;
LAB_0013e326:
  *(undefined4 *)(param_1 + 0x89444) = uVar4;
  return 0;
}
