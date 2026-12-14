// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b5078、FUN_418b5096、FUN_418b5032、FUN_4187ea64、QStyle::alignedRect，操作全局量 LAB_418a9650，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418a9620
// 地址：0x418a9620
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a9620(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                  int *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  undefined4 uStack_44;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = *(int *)(param_4 + 0x30);
  if (iVar4 == 0) {
    if (param_5 < 0x33) {
      if (param_5 < 0x31) {
        if (param_5 - 0x15U < 7) {
          iVar8 = 3;
        }
        else {
          iVar8 = 1;
        }
      }
      else {
        iVar8 = 3;
      }
    }
    else if (param_5 == 0x36) {
      iVar8 = 3;
    }
    else {
      iVar8 = 1;
    }
  }
  else {
    iVar8 = *(int *)(iVar4 + 0x1c);
    if (iVar8 == 0) {
      if (param_5 < 0x33) {
        if (param_5 < 0x31) {
          if (param_5 - 0x15U < 7) {
            iVar8 = 3;
          }
          else {
            iVar8 = 1;
          }
        }
        else {
          iVar8 = 3;
        }
      }
      else if (param_5 == 0x36) {
        iVar8 = 3;
      }
      else {
        iVar8 = 1;
      }
    }
    iVar7 = *(int *)(iVar4 + 0x18);
    if (iVar7 != 0) goto LAB_418a9650;
  }
  switch(param_5) {
  case 1:
  case 9:
  case 0xc:
  case 0xe:
  case 0x12:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x31:
    iVar7 = 0x84;
    break;
  default:
    iVar7 = 0;
    break;
  case 5:
  case 6:
  case 0x25:
  case 0x27:
    iVar7 = 0x81;
    break;
  case 7:
  case 0xd:
  case 0x13:
  case 0x18:
  case 0x1b:
    iVar7 = 0x42;
    break;
  case 8:
  case 0xb:
  case 0x11:
  case 0x19:
  case 0x1a:
  case 0x3b:
  case 0x3c:
    iVar7 = 0x22;
    break;
  case 0xf:
  case 0x10:
    iVar7 = 0x21;
    break;
  case 0x28:
  case 0x2b:
  case 0x2c:
    iVar7 = 0x82;
  }
LAB_418a9650:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = -1;
  param_1[3] = -1;
  if (iVar8 == 3) {
    if (iVar4 == 0) {
      iVar4 = param_6[1];
      iVar8 = param_6[2];
      iVar1 = param_6[3];
      *param_1 = *param_6;
      param_1[1] = iVar4;
      param_1[2] = iVar8;
      param_1[3] = iVar1;
    }
    else {
      if (param_7 == 0) {
        iVar8 = *(int *)(iVar4 + 4);
      }
      else {
        iVar8 = *(int *)(iVar4 + 0x10);
      }
      iVar1 = *(int *)(iVar4 + 8);
      if (param_7 == 0) {
        iVar3 = *(int *)(iVar4 + 0x10);
      }
      else {
        iVar3 = *(int *)(iVar4 + 4);
      }
      iVar2 = param_6[1];
      iVar5 = *(int *)(iVar4 + 0xc);
      iVar4 = param_6[3];
      iVar6 = *param_6;
      param_1[2] = param_6[2] - iVar3;
      param_1[3] = iVar4 - iVar5;
      *param_1 = iVar8 + iVar6;
      param_1[1] = iVar1 + iVar2;
    }
    iVar4 = FUN_418b5078(param_4);
    if (iVar4 != 0) {
      FUN_418b5096(auStack_38,param_4);
      FUN_418b5032(&local_30,param_4);
      FUN_4187ea64(&local_40,auStack_38,&local_30);
      if (local_40 == -1) {
        local_40 = (param_1[2] - *param_1) + 1;
      }
      if (local_3c == -1) {
        local_3c = (param_1[3] - param_1[1]) + 1;
      }
      QStyle::alignedRect((QStyle *)&local_58,param_7,iVar7,&local_40,param_1);
      *param_1 = local_58;
      param_1[1] = iStack_54;
      param_1[2] = iStack_50;
      param_1[3] = iStack_4c;
    }
  }
  else {
    FUN_418b5096(&local_30,param_4);
    FUN_418a947c(&local_40,param_2,param_3,local_30,local_2c,param_6,param_5);
    FUN_418b5032(auStack_38,param_4);
    FUN_4187ea64(&local_48,&local_40,auStack_38);
    local_40 = local_48;
    local_3c = uStack_44;
    QStyle::alignedRect((QStyle *)&local_58,param_7,iVar7,&local_40,param_6);
    *param_1 = local_58;
    param_1[1] = iStack_54;
    param_1[2] = iStack_50;
    param_1[3] = iStack_4c;
    if (iVar4 != 0) {
      iVar8 = *(int *)(iVar4 + 4);
      if (iVar8 == 0) {
        iVar8 = -*(int *)(iVar4 + 0x10);
      }
      iVar7 = *(int *)(iVar4 + 8);
      if (iVar7 == 0) {
        iVar7 = -*(int *)(iVar4 + 0xc);
      }
      if (param_7 != 0) {
        iVar8 = -iVar8;
      }
      FUN_418a77a6(param_1,iVar8,iVar7);
    }
  }
  return param_1;
}
