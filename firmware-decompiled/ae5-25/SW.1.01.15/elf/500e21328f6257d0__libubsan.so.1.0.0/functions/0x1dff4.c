// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212fc、FUN_00022258、FUN_000221d0、FUN_00022578、FUN_000225b0，使用字符串 "ReadFileToBuffer"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_0001dff4
// 地址：0x1dff4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0001dff4(undefined4 param_1,int *param_2,uint *param_3,uint *param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_2c [2];

  iVar1 = 0;
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  if (param_5 == 0) {
    return 1;
  }
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
    iVar1 = *param_2;
  }
  uVar4 = DAT_000c0a70;
  if (param_5 <= DAT_000c0a70) {
    uVar4 = param_5;
  }
  do {
    FUN_00022258(iVar1,*param_3);
    iVar1 = FUN_000221d0(uVar4,"ReadFileToBuffer",0);
    *param_2 = iVar1;
    *param_3 = uVar4;
    iVar1 = FUN_00022578(param_1,0,param_6);
    if (iVar1 == -1) {
      FUN_00022258(*param_2,*param_3);
      return 0;
    }
    uVar3 = 0;
    *param_4 = 0;
    if (uVar4 != 0) {
      do {
        iVar2 = FUN_000225b0(iVar1,uVar3 + *param_2,uVar4 - uVar3,local_2c,param_6);
        if (iVar2 == 0) {
          FUN_00022258(*param_2,*param_3);
          thunk_FUN_000204b4(iVar1);
          return 0;
        }
        uVar3 = *param_4 + local_2c[0];
        *param_4 = uVar3;
        if (local_2c[0] == 0 || uVar3 == param_5) {
          thunk_FUN_000204b4(iVar1);
          return 1;
        }
      } while (uVar3 < uVar4);
    }
    uVar4 = uVar4 << 1;
    thunk_FUN_000204b4(iVar1);
    iVar1 = *param_2;
    if (param_5 <= uVar4) {
      uVar4 = param_5;
    }
  } while( true );
}
