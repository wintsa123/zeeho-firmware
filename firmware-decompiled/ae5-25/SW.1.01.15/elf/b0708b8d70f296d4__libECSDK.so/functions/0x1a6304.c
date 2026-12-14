// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0019b404、memcpy，操作全局量 DAT_003624e0、LAB_001a6352，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a6304
// 地址：0x1a6304
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a6304(undefined4 *param_1,void *param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)*param_1;
  uVar2 = piVar4[2];
  iVar3 = *piVar4;
  if (~param_3 < uVar2) {
    (*DAT_003624e0)(iVar3);
    pcVar1 = DAT_003624e0;
    *piVar4 = 0;
    (*pcVar1)(piVar4);
    *param_1 = 0;
    return 0x1b;
  }
  if (iVar3 == 0) {
    if (((int)param_3 < 0) || ((int)uVar2 < 0)) {
      iVar5 = -1;
    }
    else {
LAB_001a6352:
      if (~(param_3 << 1) < uVar2 << 1) {
        iVar5 = -1;
      }
      else {
        iVar5 = (uVar2 + param_3) * 2;
      }
      if (iVar3 != 0) goto LAB_001a63b6;
    }
    iVar3 = (*DAT_003624dc)(iVar5);
  }
  else {
    if (uVar2 + param_3 <= piVar4[1] - 1U) goto LAB_001a639a;
    if ((-1 < (int)param_3) && (-1 < (int)uVar2)) goto LAB_001a6352;
    iVar5 = -1;
LAB_001a63b6:
    iVar3 = FUN_0019b404(iVar3,iVar5);
  }
  if (iVar3 == 0) {
    (*DAT_003624e0)(piVar4);
    *param_1 = 0;
    return 0x1b;
  }
  uVar2 = piVar4[2];
  *piVar4 = iVar3;
  piVar4[1] = iVar5;
LAB_001a639a:
  memcpy((void *)(uVar2 + iVar3),param_2,param_3);
  piVar4[2] = param_3 + piVar4[2];
  return 0;
}
