// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418f6090、FUN_418f5566、FUN_418f609a、qSmartMinSize、FUN_418f4248，操作全局量 LAB_418f5d26、LAB_418f5d6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_418f5cdc
// 地址：0x418f5cdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f5cdc(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_r2;
  int iVar3;
  int iVar4;
  int *local_30;
  int *local_2c;
  int iStack_28;

  iVar4 = 0;
  local_30 = param_1;
  local_2c = param_2;
  iStack_28 = param_3;
  do {
    iVar1 = FUN_418f6090(param_1 + 0x4b);
    if (iVar1 <= iVar4) {
      FUN_418f5566(param_1);
      return;
    }
    piVar2 = (int *)FUN_418f609a(param_1 + 0x4b,iVar4);
    iVar3 = *piVar2;
    *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) & 0xfe;
    iVar1 = *param_2;
    if (iVar4 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      iVar1 = *(int *)(iVar1 + (*(int *)(iVar1 + 8) + iVar4) * 4 + 0x10);
      if ((param_3 == 0) || (-1 < iVar1)) goto LAB_418f5d26;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    else {
      iVar1 = 0;
LAB_418f5d26:
      *(int *)(iVar3 + 0x10) = iVar1;
    }
    qSmartMinSize((QWidget *)&local_30);
    if (param_1[0x4c] == 1) {
      piVar2 = local_30;
    }
    else {
      piVar2 = local_2c;
    }
    if (*(int *)(iVar3 + 0x10) == 0) {
      iVar1 = FUN_418f4248(param_1,iVar3);
      piVar2 = extraout_r2;
      if ((iVar1 == 0) || ((int)extraout_r2 < 1)) {
LAB_418f5d6c:
        *(int **)(iVar3 + 0x10) = piVar2;
      }
      else {
        *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
      }
    }
    else if (*(int *)(iVar3 + 0x10) < (int)piVar2) goto LAB_418f5d6c;
    iVar4 = iVar4 + 1;
  } while( true );
}
