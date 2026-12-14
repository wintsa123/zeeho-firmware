// 功能：实现 __lsan_ignore_object：处理相关业务逻辑；调用 FUN_000e39e4、FUN_00030470、FUN_000e6f10、FUN_000e3a54，使用字符串 "__lsan_ignore_object(): no heap object found …"，并访问全局量 DAT_001899cd，根据条件分支处理。
// 名称：__lsan_ignore_object
// 地址：0xf0654
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __lsan_ignore_object
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar3;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined8 uVar4;

  if (DAT_001899cd == '\0') {
    return;
  }
  FUN_000e39e4(&DAT_0058a0d0);
  uVar4 = FUN_00030470(param_1);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  uVar3 = extraout_r2;
  if (iVar1 == 2) {
    if (DAT_00189984 != 0) {
      FUN_000e6f10("__lsan_ignore_object(): no heap object found at %p",param_1);
      uVar2 = extraout_r1_01;
      uVar3 = extraout_r2_02;
    }
  }
  else if (iVar1 == 1) {
    if (DAT_00189984 != 0) {
      FUN_000e6f10("__lsan_ignore_object(): heap object at %p is already being ignored\n",param_1);
      uVar2 = extraout_r1;
      uVar3 = extraout_r2_00;
    }
  }
  else if ((iVar1 == 0) && (DAT_00189984 != 0)) {
    FUN_000e6f10("__lsan_ignore_object(): ignoring heap object at %p\n",param_1);
    uVar2 = extraout_r1_00;
    uVar3 = extraout_r2_01;
  }
  FUN_000e3a54(&DAT_0058a0d0,uVar2,uVar3,param_4);
  return;
}
