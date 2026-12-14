// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41df3fd4、FUN_41df25c4、FUN_41debd48、FUN_41dece60，操作全局量 LAB_41dec674_1、LAB_41df41fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_41df40f0
// 地址：0x41df40f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41df40f0(int param_1,int *param_2,int param_3,uint param_4,undefined1 *param_5,int *param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined1 auStack_30 [4];
  undefined1 local_2c;

  iVar6 = *param_2;
  uVar4 = *(undefined4 *)(iVar6 + 0x54);
  puVar7 = param_5;
  piVar8 = param_6;
  iVar2 = FUN_41df3fd4();
  if (*param_6 == 0 || iVar2 != 0) {
    while (*(char *)(param_3 + 4) == '\n') {
      iVar3 = FUN_41df25c4(param_3,param_1,param_4 | 0x800000,10,puVar7,piVar8);
      bVar1 = *(byte *)(param_3 + 4);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar3;
      if ((bVar1 & 0xf7) == 2) {
        iVar3 = 0;
      }
      else if (bVar1 == 9 && param_5 != (undefined1 *)0x0) {
        iVar3 = 0;
      }
      else {
        uVar5 = *(uint *)(iVar6 + 0x54);
        *(undefined4 *)(iVar6 + 0x54) = uVar4;
        piVar8 = param_6;
        iVar3 = FUN_41df3fd4(param_1,param_2,param_3,param_4,param_5);
        if (*param_6 != 0 && iVar3 == 0) {
          if (iVar2 != 0) {
            FUN_41debd48(iVar2,&LAB_41dec674_1,0,iVar3);
            return 0;
          }
          goto LAB_41df41fa;
        }
        *(uint *)(iVar6 + 0x54) = uVar5 | *(uint *)(iVar6 + 0x54);
      }
      puVar7 = auStack_30;
      local_2c = 10;
      iVar2 = FUN_41dece60(iVar6 + 0x38,iVar6 + 0x40,iVar2,iVar3);
      if (iVar2 == 0) {
        *param_6 = 0xc;
        return 0;
      }
    }
  }
  else {
LAB_41df41fa:
    iVar2 = 0;
  }
  return iVar2;
}
