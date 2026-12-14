// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00040048、av_freep，操作全局量 LAB_00040294、LAB_00040262，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040220
// 地址：0x40220
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00040220(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_1c [2];

  if (param_2 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  local_1c[0] = param_2;
  if (uVar2 == 0) {
    uVar2 = *(uint *)(param_1 + 0x28);
    iVar4 = 0;
    if (uVar2 == 0) goto LAB_00040294;
LAB_00040262:
    uVar3 = 0;
    do {
      while( true ) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x20) + uVar3 * 4);
        uVar3 = uVar3 + 1;
        if ((iVar1 == 0) || (*(int *)(iVar1 + 0x48) != 0)) break;
        FUN_00040048(local_1c[0],iVar1 + 0x48);
        uVar2 = *(uint *)(param_1 + 0x28);
        iVar4 = iVar4 + 1;
        if (uVar2 <= uVar3) goto LAB_0004028c;
      }
    } while (uVar3 < uVar2);
  }
  else {
    uVar3 = 0;
    iVar4 = 0;
    do {
      while( true ) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4);
        uVar3 = uVar3 + 1;
        if ((iVar1 == 0) || (*(int *)(iVar1 + 0x4c) != 0)) break;
        FUN_00040048(local_1c[0],iVar1 + 0x4c);
        uVar2 = *(uint *)(param_1 + 0x18);
        iVar4 = iVar4 + 1;
        if (uVar2 <= uVar3) goto LAB_0004025e;
      }
    } while (uVar3 < uVar2);
LAB_0004025e:
    uVar2 = *(uint *)(param_1 + 0x28);
    if (uVar2 != 0) goto LAB_00040262;
  }
LAB_0004028c:
  if (iVar4 != 0) {
    return;
  }
LAB_00040294:
  av_freep(local_1c[0] + 4);
  av_freep(local_1c[0] + 0xc);
  av_freep(local_1c);
  return;
}
