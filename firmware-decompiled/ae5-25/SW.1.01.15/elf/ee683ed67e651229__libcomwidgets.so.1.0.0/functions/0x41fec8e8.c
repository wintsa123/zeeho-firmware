// 功能：SpHomeIcon 的 moc 静态元调用分发器：action 0 按索引分发 itemPress/itemMove/itemRelease/itemClick，action 10 将四个方法映射为索引 0..3。
// 名称：FUN_41fec8e8
// 地址：0x41fec8e8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fec8e8(SpHomeIcon *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *local_c;

  if (param_2 == 0) {
    local_c = (uint *)param_2;
    switch(param_3) {
    case 0:
      SpHomeIcon::itemPress(param_1,*(int *)param_4[1]);
      break;
    case 1:
      SpHomeIcon::itemMove(param_1,*(int *)param_4[1]);
      break;
    case 2:
      SpHomeIcon::itemRelease(param_1,*(int *)param_4[1]);
      break;
    case 3:
      local_c = *(uint **)param_4[1];
      uVar2 = *local_c + 1;
      if (1 < uVar2) {
        do {
          ExclusiveAccess(local_c);
          uVar2 = *local_c + 1;
          bVar1 = (bool)hasExclusiveAccess(local_c);
        } while (!bVar1);
        *local_c = uVar2;
      }
      SpHomeIcon::itemClick(param_1,(QString *)&local_c,uVar2,local_c,param_1);
      QString::~QString((QString *)&local_c);
    }
  }
  else if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == SpHomeIcon::itemPress) && (puVar4[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar4 == SpHomeIcon::itemMove) && (puVar4[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar4 == SpHomeIcon::itemRelease) && (puVar4[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar4 == SpHomeIcon::itemClick) && (puVar4[1] == 0)) {
      *puVar3 = 3;
    }
  }
  return;
}
