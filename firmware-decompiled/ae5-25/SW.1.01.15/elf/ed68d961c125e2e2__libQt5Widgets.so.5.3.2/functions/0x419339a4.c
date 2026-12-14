// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192fdb6、FUN_41935854、FUN_41935018、FUN_418b4b20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419339a4
// 地址：0x419339a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419339a4(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = param_3[7];
  if (iVar3 == 0) {
    iVar5 = param_3[6] + *param_3;
    iVar4 = param_3[6] + param_3[1];
    iVar3 = FUN_4192fdb6(*(undefined4 *)(param_2 + 4));
    iVar3 = iVar3 - *(int *)(*(int *)(*(int *)(param_2 + 4) + 0x2dc) + 0xc);
    if ((int)(*(uint *)(*(int *)(param_2 + 0x2c) + 8) & 0x7fffffff) < iVar3) {
      FUN_41935854(param_2 + 0x2c,*(undefined4 *)(*(int *)(param_2 + 0x2c) + 4),iVar3,0,param_4);
    }
    puVar1 = *(uint **)(param_2 + 0x2c);
    if (*puVar1 < 2) {
      *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
    }
  }
  else {
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 < 1) break;
      iVar4 = FUN_41935018(*(int *)(param_2 + 0x2c) +
                           *(int *)(*(int *)(param_2 + 0x2c) + 0xc) + iVar3 * 0x14);
    } while (iVar4 == 0);
    iVar4 = *(int *)(param_2 + 0x2c);
    iVar3 = iVar3 * 0x14 + *(int *)(iVar4 + 0xc);
    iVar2 = iVar4 + iVar3;
    iVar5 = *(int *)(iVar4 + iVar3);
    iVar3 = FUN_418b4b20(param_3 + 4);
    iVar4 = *(int *)(iVar2 + 4);
    if (param_3[10] == 0) {
      if (iVar3 == 0) {
        iVar3 = (int)*(short *)(iVar2 + 8);
      }
      else {
        iVar3 = param_3[4];
      }
      iVar5 = iVar5 + iVar3 + param_3[6];
    }
    else {
      if (iVar3 == 0) {
        iVar3 = (int)*(short *)(iVar2 + 10);
      }
      else {
        iVar3 = param_3[5];
      }
      iVar4 = iVar4 + iVar3 + param_3[6];
    }
  }
  *param_1 = iVar5;
  param_1[1] = iVar4;
  return param_1;
}
