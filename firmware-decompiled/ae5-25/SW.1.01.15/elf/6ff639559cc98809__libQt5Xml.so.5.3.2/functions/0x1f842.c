// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001e792、FUN_00021d28、QXmlUtils::isLetter、QString::append、QXmlUtils::isNameChar，操作全局量 DAT_0003d3e8、LAB_0001f902，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f842
// 地址：0x1f842
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f842(undefined4 *param_1,QString *param_2,undefined1 *param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_48 [4];
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 **local_38;
  undefined1 *local_34;
  undefined4 ***local_30;
  undefined4 **local_2c;

  local_44 = &QArrayData::shared_null;
  local_40 = &QArrayData::shared_null;
  if (param_4 == 0) {
    QString::operator=((QString *)&local_44,param_2);
  }
  else {
    FUN_0001e792(&local_40,(QString *)&local_44,param_2,1);
  }
  if (local_44[1] == 0) {
    *param_3 = 0;
    *param_1 = &QArrayData::shared_null;
  }
  else {
    bVar2 = true;
    if (DAT_0003d3e8 == 0) {
      uVar3 = *(undefined4 *)param_2;
      *param_3 = 1;
      *param_1 = uVar3;
      FUN_00021d28();
    }
    else {
      iVar5 = 0;
      local_3c = &QArrayData::shared_null;
      while( true ) {
        if ((int)local_44[1] <= iVar5) break;
        sVar1 = *(short *)((int)local_44 + local_44[3] + iVar5 * 2);
        if (bVar2) {
          iVar4 = QXmlUtils::isLetter();
          if (((iVar4 == 0) && (sVar1 != 0x5f)) && (sVar1 != 0x3a)) {
            if (DAT_0003d3e8 == 2) {
              *param_3 = 0;
              goto LAB_0001f902;
            }
          }
          else {
LAB_0001f8e8:
            QString::append(&local_3c,sVar1);
            bVar2 = false;
          }
        }
        else {
          iVar4 = QXmlUtils::isNameChar(sVar1);
          if (iVar4 != 0) goto LAB_0001f8e8;
          bVar2 = false;
          if (DAT_0003d3e8 == 2) {
            *param_3 = 0;
            goto LAB_0001f902;
          }
        }
        iVar5 = iVar5 + 1;
      }
      if (local_3c[1] == 0) {
        *param_3 = 0;
LAB_0001f902:
        *param_1 = &QArrayData::shared_null;
      }
      else {
        *param_3 = 1;
        if ((param_4 == 0) || (local_40[1] == 0)) {
          *param_1 = local_3c;
          local_3c = &QArrayData::shared_null;
        }
        else {
          local_48[0] = 0x3a;
          local_38 = &local_40;
          local_34 = local_48;
          local_30 = &local_38;
          local_2c = &local_3c;
          FUN_00022106(param_1,&local_30);
        }
      }
      FUN_00021dbe(&local_3c);
    }
  }
  FUN_00021dbe(&local_40);
  FUN_00021dbe((QString *)&local_44);
  return param_1;
}
