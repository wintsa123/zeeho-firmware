// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414fcef2、FUN_414dabe4、QString::fromLatin1_helper、QString::append、FUN_414d7bdc，使用字符串 "\'"，根据条件分支处理，包含循环遍历。
// 名称：FUN_414fe09c
// 地址：0x414fe09c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414fe09c(undefined4 *param_1,int *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  undefined4 *puVar5;
  undefined4 *local_20;
  int *piStack_1c;

  iVar2 = *param_2;
  iVar4 = *param_3;
  *param_3 = iVar4 + 1;
  if (iVar4 + 1 == *(int *)(iVar2 + 4)) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    local_20 = param_1;
    piStack_1c = param_2;
    sVar1 = FUN_414fcef2();
    if (sVar1 == 0x27) {
      *param_3 = *param_3 + 1;
      FUN_414dabe4(&local_20,"\'");
      uVar3 = QString::fromLatin1_helper((char *)piStack_1c,(int)local_20);
      *param_1 = uVar3;
    }
    else {
      puVar5 = *(undefined4 **)(extraout_r2 + 0x2c2c);
      local_20 = puVar5;
      while (*param_3 < *(int *)(*param_2 + 4)) {
        sVar1 = FUN_414fcef2();
        if (sVar1 == 0x27) {
          if ((*(int *)(*param_2 + 4) <= *param_3 + 1) || (sVar1 = FUN_414fcef2(), sVar1 != 0x27))
          break;
          QString::append((QString *)&local_20);
          *param_3 = *param_3 + 2;
        }
        else {
          iVar2 = *param_2;
          *param_3 = *param_3 + 1;
          uVar3 = FUN_414fcef2(iVar2);
          QString::append((QString *)&local_20,uVar3);
        }
      }
      if (*param_3 < *(int *)(*param_2 + 4)) {
        *param_3 = *param_3 + 1;
      }
      *param_1 = local_20;
      local_20 = puVar5;
      FUN_414d7bdc(&local_20);
    }
  }
  return param_1;
}
