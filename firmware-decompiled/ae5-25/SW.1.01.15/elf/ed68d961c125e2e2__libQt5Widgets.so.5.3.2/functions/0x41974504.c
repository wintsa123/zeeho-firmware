// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41973b5c、FUN_4197423c、FUN_41972d22、FUN_419747f0、FUN_4195fee0，操作全局量 LAB_4197458e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41974504
// 地址：0x41974504
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41974504(int *param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_30;
  QGraphicsItem *local_2c [2];

  if (((param_5 == '\0') || (*(float *)(param_3 + 8) != 0.0)) || (*(float *)(param_3 + 0xc) != 0.0))
  {
    FUN_41973b5c(param_2);
    FUN_4197423c(param_2);
    iVar4 = param_2 + 0x94;
    FUN_41972d22(&local_30,param_2 + 0x44,param_3,param_5);
    if (param_5 == '\0') {
      FUN_419747f0(&local_30,iVar4);
    }
    else {
      for (iVar3 = 0; iVar1 = FUN_4195fee0(iVar4), iVar3 < iVar1; iVar3 = iVar3 + 1) {
        puVar2 = (undefined4 *)FUN_4195ff1a(iVar4,iVar3);
        local_2c[0] = (QGraphicsItem *)*puVar2;
        if (*(int *)(*(int *)(local_2c[0] + 4) + 0x40) == 0) {
LAB_4197458e:
          FUN_41970a3c(&local_30,local_2c);
        }
        else {
          local_2c[0] = (QGraphicsItem *)QGraphicsItem::topLevelItem(local_2c[0]);
          puVar2 = local_30 + local_30[3] + 4;
          do {
            if (local_30 + local_30[2] + 4 == puVar2) goto LAB_4197458e;
            puVar2 = puVar2 + -1;
          } while (local_2c[0] != (QGraphicsItem *)*puVar2);
        }
      }
    }
    FUN_41974340(&local_30,param_4,*(undefined1 *)(param_2 + 0xa4),param_5);
    *param_1 = (int)local_30;
    local_30 = &QListData::shared_null;
    FUN_4195fe68(&local_30);
  }
  else {
    FUN_41976150(param_1,*(undefined4 *)(param_2 + 4));
  }
  return param_1;
}
