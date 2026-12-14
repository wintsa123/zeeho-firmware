// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dbd8、FUN_00024458、FUN_0001779c、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024580
// 地址：0x24580
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00024580(uint *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r2;
  uint uVar5;
  byte *local_2c;
  byte abStack_28 [16];

  if (param_1[0xb] == 0) {
    uVar3 = param_1[10];
    FUN_0007dbd8(*param_1,param_1[1],uVar3,(int)uVar3 >> 0x1f);
    if ((extraout_r2 == 0) || ((int)(uVar3 - extraout_r2) < 9)) {
      uVar4 = 0;
      uVar3 = 0;
      while( true ) {
        if (uVar3 == 0) {
          iVar2 = FUN_00024458(param_1,1,&local_2c);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        else {
          uVar5 = *param_1;
          local_2c = (byte *)(uVar3 + uVar5);
          *param_1 = uVar5 + 1;
          param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar5);
        }
        uVar3 = uVar4 & 0xf;
        bVar1 = *local_2c;
        uVar4 = uVar4 + 1;
        abStack_28[uVar3] = bVar1;
        if (-1 < (int)((uint)bVar1 << 0x18)) break;
        uVar3 = param_1[0xb];
      }
      FUN_0001779c(abStack_28,param_2);
      return 0;
    }
    iVar2 = param_1[9] + extraout_r2;
  }
  else {
    iVar2 = *param_1 + param_1[0xb];
  }
  uVar3 = FUN_0001779c(iVar2,param_2);
  uVar4 = *param_1;
  *param_1 = uVar4 + uVar3;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar4,uVar3);
  return 0;
}
