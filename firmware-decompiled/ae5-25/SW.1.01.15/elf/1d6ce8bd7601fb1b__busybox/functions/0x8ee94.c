// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00015ef0、FUN_0008ee78，根据条件分支处理，返回处理结果。
// 名称：FUN_0008ee94
// 地址：0x8ee94
// 组件：busybox
// 反编译器：Ghidra 12.2

longlong FUN_0008ee94(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;
  undefined4 local_1c;
  undefined4 uStack_18;

  uVar2 = param_1[5];
  uVar4 = param_1[4];
  iVar3 = (int)uVar2 >> 0x1f;
  if (0xb < uVar4) {
    param_4 = (int)uVar4 / 0xc;
    uVar4 = (int)uVar4 % 0xc;
    if ((int)uVar4 < 0) {
      uVar4 = uVar4 + 0xc;
      param_4 = param_4 - 1;
    }
    bVar5 = CARRY4(uVar2,param_4);
    uVar2 = uVar2 + param_4;
    iVar3 = iVar3 + ((int)param_4 >> 0x1f) + (uint)bVar5;
  }
  local_1c = param_2;
  uStack_18 = param_3;
  lVar6 = FUN_00015ef0(uVar2,iVar3,&local_1c,param_4,param_1);
  iVar3 = FUN_0008ee78(uVar4,local_1c);
  uVar1 = (longlong)(param_1[3] + -1) * 0x15180 + lVar6 + iVar3;
  uVar1 = (longlong)param_1[2] * 0xe10 +
          ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
  return (longlong)param_1[1] * 0x3c + ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff)
         + (longlong)*param_1;
}
