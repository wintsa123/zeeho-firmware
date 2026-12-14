// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029818、memcpy、FUN_0002995c、gcoOS_DebugStatus2Name，操作全局量 DAT_0005553c、LAB_000241ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002411c
// 地址：0x2411c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002411c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  DAT_0005553c = DAT_0005553c + 1;
  iVar1 = FUN_00029818(param_1,0x380c,8,&DAT_0005553c,param_4);
  if (iVar1 < 0) goto LAB_000241ac;
  if (*(int *)(param_1 + 0x1d0) == 0) {
    if (*(int *)(param_1 + 0x270) != 0) {
      iVar1 = *(int *)(param_1 + 0x274);
      goto joined_r0x000241ce;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x274);
joined_r0x000241ce:
    if (((iVar1 == 0) && (*(int *)(param_1 + 0x278) == 0)) &&
       (iVar1 = FUN_00029818(param_1,0x1650,1,0,param_4), iVar1 < 0)) goto LAB_000241ac;
  }
  iVar1 = *(int *)(param_1 + 0x85c);
  if ((iVar1 != 0) && (iVar2 = *(int *)(param_1 + 0x848), iVar2 != 0)) {
    if (*(int *)(param_1 + 0x834) != 0) {
      memcpy((void *)(*(int *)(param_1 + 0x834) + *(int *)(param_1 + 0x838) * 4),
             *(void **)(param_1 + 0x84c),iVar2 << 2);
      iVar2 = *(int *)(param_1 + 0x848);
    }
    iVar1 = *(int *)(param_1 + 0x838);
    *(int *)(param_1 + 0x838) = iVar2 + iVar1;
  }
  iVar1 = FUN_00029818(param_1,0x3808,0x701,iVar1,param_4);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x834) == 0) {
      *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 2;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x834) + *(int *)(param_1 + 0x838) * 4) = 0x48000000;
      iVar2 = *(int *)(param_1 + 0x838) + 1;
      *(int *)(param_1 + 0x838) = iVar2;
      *(undefined4 *)(*(int *)(param_1 + 0x834) + iVar2 * 4) = 0x701;
      uVar3 = *(int *)(param_1 + 0x838) + 1;
      *(uint *)(param_1 + 0x838) = uVar3;
      if (*(int *)(param_1 + 0x834) != 0) {
        if (*(uint *)(param_1 + 0x83c) < uVar3) {
          iVar1 = -3;
        }
        else if (uVar3 < *(uint *)(param_1 + 0x83c)) {
          iVar1 = FUN_0002995c(param_1);
        }
      }
    }
  }
LAB_000241ac:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_0005553c = DAT_0005553c + 1;
  return iVar1;
}
