// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00198f5c、FUN_001a2720、FUN_0019da18、FUN_001af854、FUN_0019d540，使用字符串 "IwESaIwEE7replaceEN9__gnu_cxx17__normal_itera…"，并访问全局量 LAB_00199186，根据条件分支处理。
// 名称：FUN_00199114
// 地址：0x199114
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00199114(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  if ((param_1 == (undefined4 *)0x0) ||
     ((char *)*param_1 != "IwESaIwEE7replaceEN9__gnu_cxx17__normal_iteratorIPwS2_EES6_S5_S5_")) {
    uVar1 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x31) == '\0') {
      piVar2 = (int *)param_1[1];
      *param_1 = 0;
      while (piVar3 = piVar2, piVar2 != (int *)0x0) {
        while( true ) {
          piVar2 = (int *)*piVar3;
          if (((*(byte *)((int)piVar3 + 0xe65) & 8) == 0) && (piVar3[2] != 0)) {
            FUN_00198f5c(piVar3,*(byte *)((int)piVar3 + 0xe65) & 8,1);
          }
          if (piVar3[0x1d] != 1) break;
          FUN_001a2720(piVar3,piVar3[0x1c]);
          piVar3[0x1c] = 0;
          piVar3[0x1d] = 0;
          piVar3[0x2ee] = 0;
          piVar3[0x1e] = 0;
          piVar3 = piVar2;
          if (piVar2 == (int *)0x0) goto LAB_00199186;
        }
        piVar3[0x2ee] = 0;
        piVar3[0x1e] = 0;
      }
LAB_00199186:
      FUN_0019da18(param_1 + 0x1f);
      FUN_001af854(param_1 + 0x18);
      FUN_0019d540(param_1 + 0x1f);
      FUN_001af5a4(param_1 + 5,0);
      FUN_001af5a4(param_1 + 9,0);
      FUN_001af854(param_1 + 0x11);
      (*DAT_003624e0)(param_1);
      return 0;
    }
    uVar1 = 8;
  }
  return uVar1;
}
