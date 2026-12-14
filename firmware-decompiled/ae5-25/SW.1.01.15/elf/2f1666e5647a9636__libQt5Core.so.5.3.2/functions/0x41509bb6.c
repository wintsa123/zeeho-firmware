// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415060e8、FUN_415061e4、FUN_41509aa6、FUN_4150a114，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41509bb6
// 地址：0x41509bb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41509bb6(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_8c [20];
  undefined4 local_78;
  int *local_44;
  undefined1 *local_38;

  if ((int)param_3 < 0) {
    iVar1 = FUN_41509bb6(param_1,param_2,
                         *(undefined4 *)
                          (*(int *)(param_1[0x18] + 0x28) + param_3 * 8 +
                          *(int *)(*(int *)(param_1[0x18] + 0x28) + 0xc)));
    if (iVar1 == 0) {
      uVar2 = FUN_41509bb6(param_1,param_2,
                           *(undefined4 *)
                            (*(int *)(*(int *)(param_1[0x18] + 0x28) + 0xc) +
                             *(int *)(param_1[0x18] + 0x28) + param_3 * 8 + 4),param_4);
      return uVar2;
    }
  }
  else {
    if ((((int)(param_3 << 0x1e) < 0) && (param_1[1] + param_2 != param_1[2])) ||
       (((int)(param_3 << 0x1f) < 0 && (param_1[1] + param_2 != param_1[3])))) {
      return 0;
    }
    if ((param_3 & 0xc) != 0) {
      iVar1 = 0;
      if (param_2 + param_1[1] != 0) {
        iVar1 = FUN_415060e8(*(undefined2 *)(*param_1 + (param_2 + param_1[1] + 0x7fffffff) * 2));
      }
      if (param_1[1] + param_2 == param_1[3]) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_415060e8(*(undefined2 *)(*param_1 + (param_1[1] + param_2) * 2));
      }
      if (((int)(param_3 << 0x1d) < 0) && (iVar1 == iVar3)) {
        return 0;
      }
      if (((int)(param_3 << 0x1c) < 0) && (iVar1 != iVar3)) {
        return 0;
      }
    }
    if ((param_3 & 0x1fff0) != 0) {
      iVar1 = param_1[0x18];
      for (uVar4 = 0; iVar3 = *(int *)(iVar1 + 0x24), (int)uVar4 < *(int *)(iVar3 + 4);
          uVar4 = uVar4 + 1) {
        if ((0x10 << (uVar4 & 0xff) & param_3) != 0) {
          local_78 = 0;
          local_44 = (int *)0x0;
          local_38 = QListData::shared_null;
          FUN_415061e4(auStack_8c,**(undefined4 **)(iVar3 + uVar4 * 4 + *(int *)(iVar3 + 0xc)));
          iVar3 = param_1[1];
          FUN_41509aa6(auStack_8c,*param_1 + (iVar3 + param_2) * 2,(param_1[3] - iVar3) - param_2,0,
                       1,1,(param_1[2] - iVar3) - param_2);
          iVar3 = *(int *)(iVar1 + 0x24);
          if ((*local_44 == 0) ==
              (bool)*(char *)(*(int *)(iVar3 + uVar4 * 4 + *(int *)(iVar3 + 0xc)) + 4)) {
            FUN_4150a114(auStack_8c);
            return 0;
          }
          FUN_4150a114(auStack_8c);
        }
      }
    }
    for (uVar4 = 0; (int)uVar4 < *(int *)(param_1[0x18] + 0x38); uVar4 = uVar4 + 1) {
      if (((0x20000 << (uVar4 & 0xff) & param_3) != 0) &&
         (iVar1 = *(int *)(param_1[0x18] + 0x14),
         *(int *)(param_4 + *(int *)(iVar1 + uVar4 * 4 + *(int *)(iVar1 + 0xc)) * 4) != 0x7fffffff))
      {
        return 0;
      }
    }
  }
  return 1;
}
