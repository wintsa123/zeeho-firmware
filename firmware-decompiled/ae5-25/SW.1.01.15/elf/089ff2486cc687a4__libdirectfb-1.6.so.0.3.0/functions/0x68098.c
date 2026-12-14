// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00067f3c、CoreWindow_SetConfig，根据条件分支处理，返回处理结果。
// 名称：FUN_00068098
// 地址：0x68098
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00068098(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_c0 [72];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar1 = 0x192fa3ac;
  }
  else {
    iVar1 = FUN_00067f3c(param_2);
    if ((iVar1 == 0) &&
       (uVar4 = FUN_00067f3c(extraout_r2), puVar2 = (undefined4 *)((ulonglong)uVar4 >> 0x20),
       iVar1 = (int)uVar4, iVar1 == 0)) {
      if (*(char *)(iVar3 + 0x29) != '\0') {
        return 0x192fa3bd;
      }
      local_78 = *puVar2;
      uStack_74 = puVar2[1];
      uStack_70 = puVar2[2];
      uStack_6c = puVar2[3];
      local_68 = puVar2[4];
      uStack_64 = puVar2[5];
      uStack_60 = puVar2[6];
      uStack_5c = puVar2[7];
      local_54 = *extraout_r2;
      uStack_50 = extraout_r2[1];
      uStack_4c = extraout_r2[2];
      uStack_48 = extraout_r2[3];
      local_58 = puVar2[8];
      local_44 = extraout_r2[4];
      uStack_40 = extraout_r2[5];
      uStack_3c = extraout_r2[6];
      uStack_38 = extraout_r2[7];
      local_34 = extraout_r2[8];
      iVar1 = CoreWindow_SetConfig(*(undefined4 *)(iVar3 + 4),auStack_c0,0,0,0x30000);
    }
  }
  return iVar1;
}
