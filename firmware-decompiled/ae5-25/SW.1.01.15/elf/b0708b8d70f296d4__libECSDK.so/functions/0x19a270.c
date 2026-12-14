// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_001991d8、FUN_0019b2c4、FUN_00198400、FUN_00198bc4，使用字符串 "IwESaIwEE7replaceEN9__gnu_cxx17__normal_itera…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019a270
// 地址：0x19a270
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019a270(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  FUN_001a1ea8(&local_28);
  if ((param_1 == (undefined4 *)0x0) ||
     ((char *)*param_1 != "IwESaIwEE7replaceEN9__gnu_cxx17__normal_iteratorIPwS2_EES6_S5_S5_")) {
    iVar3 = 1;
  }
  else if (*(char *)(param_1 + 0x31) == '\0') {
    piVar4 = (int *)param_1[1];
    iVar3 = 0;
    if (piVar4 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      do {
        iVar1 = FUN_001991d8(param_1,local_28,uStack_24,piVar4);
        piVar4 = (int *)*piVar4;
        if (iVar1 != 0) {
          iVar3 = iVar1;
        }
      } while (piVar4 != (int *)0x0);
    }
    do {
      uVar2 = FUN_0019b2c4(local_28,uStack_24,param_1[0x17],&local_2c);
      param_1[0x17] = uVar2;
      if (local_2c == 0) break;
      FUN_00198400(local_28,uStack_24,param_1 + 0x17,*(undefined4 *)(local_2c + 0x18));
    } while (local_2c != 0);
    *param_2 = param_1[4];
    if (iVar3 < 1) {
      FUN_00198bc4(param_1);
    }
  }
  else {
    iVar3 = 8;
  }
  return iVar3;
}
