// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41df2c40、FUN_41debd48、FUN_41dece60，操作全局量 LAB_41dec674_1、LAB_41df40e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41df3fd4
// 地址：0x41df3fd4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41df3fd4(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,int param_5,
                int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined1 auStack_30 [4];
  undefined1 local_2c;

  iVar4 = *param_2;
  iVar1 = FUN_41df2c40();
  if (*param_6 == 0 || iVar1 != 0) {
    bVar5 = *(byte *)(param_3 + 4);
    if ((bVar5 & 0xf7) != 2) {
      do {
        while( true ) {
          if (bVar5 == 9 && param_5 != 0) {
            return iVar1;
          }
          iVar2 = FUN_41df2c40(param_1,param_2,param_3,param_4,param_5,param_6);
          if (*param_6 != 0 && iVar2 == 0) {
            if (iVar1 != 0) {
              FUN_41debd48(iVar1,&LAB_41dec674_1,0,iVar2);
              return 0;
            }
            goto LAB_41df40e4;
          }
          if (iVar1 == 0 || iVar2 == 0) break;
          local_2c = 0x10;
          iVar3 = FUN_41dece60(iVar4 + 0x38,iVar4 + 0x40,iVar1,iVar2,auStack_30);
          if (iVar3 == 0) {
            FUN_41debd48(iVar2,&LAB_41dec674_1);
            FUN_41debd48(iVar1,&LAB_41dec674_1,0);
            *param_6 = 0xc;
            return 0;
          }
          bVar5 = *(byte *)(param_3 + 4);
          iVar1 = iVar3;
          if ((bVar5 & 0xf7) == 2) {
            return iVar3;
          }
        }
        bVar5 = *(byte *)(param_3 + 4);
        if (iVar1 == 0) {
          iVar1 = iVar2;
        }
      } while ((bVar5 & 0xf7) != 2);
    }
  }
  else {
LAB_41df40e4:
    iVar1 = 0;
  }
  return iVar1;
}
