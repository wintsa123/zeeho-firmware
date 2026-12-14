// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415736dc、FUN_414d7bbc、FUN_415dc820、FUN_41573a96、FUN_415dc808，操作全局量 LAB_415770b6、LAB_415771a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41577040
// 地址：0x41577040
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41577040(undefined4 param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *__name;
  bool bVar4;
  int local_94;
  int local_90 [4];
  uint local_80;

  if ((param_3 & 0x37a67077) != 0) {
    param_3 = param_3 | 0x37a67077;
  }
  if ((int)(param_3 << 9) < 0) {
    param_3 = param_3 | 0x37a67077;
  }
  param_2[1] = param_2[1] & ~param_3;
  FUN_415736dc(local_90,param_1);
  __name = (char *)(local_90[0] + *(int *)(local_90[0] + 0xc));
  FUN_414d7bbc(local_90);
  if ((int)(param_3 << 0xf) < 0) {
    iVar2 = FUN_415dc820(__name,local_90);
    if (iVar2 == 0) {
      bVar4 = (local_80 & 0xf000) != 0xa000;
      if (bVar4) {
        param_2[1] = param_2[1] & 0xc8598f88;
      }
      else {
        param_2[1] = param_2[1] | 0x10000;
      }
      bVar1 = true;
    }
    else {
      bVar4 = false;
      bVar1 = false;
    }
    *param_2 = *param_2 | 0x10000;
    if (!bVar4) goto LAB_415770b6;
LAB_415771a4:
    FUN_41573a96(param_2,local_90);
  }
  else {
    bVar1 = true;
LAB_415770b6:
    if ((param_3 & 0x37a67077) == 0) goto LAB_415770bc;
    if ((bVar1) && (iVar2 = FUN_415dc808(__name,local_90), iVar2 == 0)) goto LAB_415771a4;
    bVar1 = false;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[7] = 0xfffffffe;
    param_2[8] = 0xfffffffe;
  }
  *param_2 = *param_2 | 0x37e67077;
LAB_415770bc:
  if ((param_3 & 0x700) != 0) {
    if (bVar1) {
      if (((int)(param_3 << 0x15) < 0) && (iVar2 = access(__name,4), iVar2 == 0)) {
        param_2[1] = param_2[1] | 0x400;
      }
      if (((int)(param_3 << 0x16) < 0) && (iVar2 = access(__name,2), iVar2 == 0)) {
        param_2[1] = param_2[1] | 0x200;
      }
      if (((int)(param_3 << 0x17) < 0) && (iVar2 = access(__name,1), iVar2 == 0)) {
        param_2[1] = param_2[1] | 0x100;
      }
    }
    *param_2 = *param_2 | param_3 & 0x700;
  }
  if (((int)(param_3 << 0xb) < 0) && (-1 < (int)(param_2[1] << 0xb))) {
    FUN_415737a6(&local_94,param_1);
    if ((0 < *(int *)(local_94 + 4)) && (*(short *)(local_94 + *(int *)(local_94 + 0xc)) == 0x2e)) {
      param_2[1] = param_2[1] | 0x100000;
    }
    *param_2 = *param_2 | 0x100000;
    FUN_414d7bdc(&local_94);
  }
  uVar3 = *param_2;
  if (!bVar1) {
    *param_2 = uVar3 & ~param_3;
  }
  return bVar1 && (param_3 & ~uVar3) == 0;
}
