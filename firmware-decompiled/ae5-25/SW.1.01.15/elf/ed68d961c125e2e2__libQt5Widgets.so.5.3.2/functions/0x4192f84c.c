// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、FUN_4192f5d4、FUN_4192a758，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192f84c
// 地址：0x4192f84c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4192f84c(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar1 = FUN_4186dff2(*param_2);
  iVar4 = *param_2;
  if (iVar1 == 0) {
    iVar1 = (int)*(char *)(iVar4 + 0xb);
    if (iVar1 < 0) {
      iVar1 = FUN_4192f5d4(*(uint *)(iVar4 + 8) & 0x7fffffff,0,iVar1,iVar4,param_4);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_4192f5d4(*(undefined4 *)(iVar4 + 4),0,iVar1,iVar4,param_4);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar7 = *param_2;
      iVar4 = *(int *)(iVar7 + 0xc);
      puVar2 = (undefined4 *)FUN_4192a758(iVar7);
      puVar5 = (undefined4 *)(*(int *)(iVar1 + 0xc) + iVar1);
      for (puVar6 = (undefined4 *)(iVar4 + iVar7); puVar2 != puVar6; puVar6 = puVar6 + 2) {
        uVar3 = *puVar6;
        puVar5[1] = puVar6[1];
        *puVar5 = uVar3;
        puVar5 = puVar5 + 2;
      }
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar7 + 4);
    }
  }
  else {
    *param_1 = iVar4;
  }
  return param_1;
}
