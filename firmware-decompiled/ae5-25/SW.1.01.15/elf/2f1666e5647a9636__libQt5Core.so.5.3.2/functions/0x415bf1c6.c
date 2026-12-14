// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qgetenv、QByteArray::isNull、QByteArray::indexOf、QByteArray::mid、QByteArray::trimmed，使用字符串 "unicode-0.9"，并访问全局量 PTR_LAB_415bf65c_1_41785954，按多分支选择处理路径。
// 名称：FUN_415bf1c6
// 地址：0x415bf1c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415bf1c6(uint param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  int local_38;
  undefined1 *local_34;
  undefined1 *puStack_30;
  undefined1 *local_2c [2];

  qgetenv((char *)&local_38);
  if ((param_1 == 0) && (iVar2 = QByteArray::isNull((QByteArray *)&local_38), iVar2 == 0)) {
    iVar2 = 0;
    param_1 = 0;
    while (iVar2 < *(int *)(local_38 + 4)) {
      iVar2 = QByteArray::indexOf((QByteArray *)&local_38,',',iVar2);
      local_34 = QArrayData::shared_null;
      if (iVar2 < 0) {
        QByteArray::mid((int)local_2c,(int)&local_38);
        QByteArray::trimmed();
        puVar1 = local_34;
        local_34 = puStack_30;
        puStack_30 = puVar1;
        FUN_414d7bbc(&puStack_30);
        FUN_414d7bbc(local_2c);
        iVar2 = *(int *)(local_38 + 4);
      }
      else {
        QByteArray::mid((int)&puStack_30,(int)&local_38);
        QByteArray::trimmed();
        puVar1 = local_2c[0];
        iVar2 = iVar2 + 1;
        local_2c[0] = local_34;
        local_34 = puVar1;
        FUN_414d7bbc(local_2c);
        FUN_414d7bbc(&puStack_30);
      }
      iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"unicode-0.9");
      if ((iVar3 == 0) ||
         (iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"unicode-0201"), iVar3 == 0)) {
        param_1 = param_1 & 0xff00 | 1;
      }
      else {
        iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"unicode-ascii");
        if (iVar3 == 0) {
          param_1 = param_1 & 0xff00 | 2;
        }
        else {
          iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"jisx0221-1995");
          if (((iVar3 == 0) ||
              (iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"open-0201"), iVar3 == 0)) ||
             (iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"open-19970715-0201"), iVar3 == 0
             )) {
            param_1 = param_1 & 0xff00 | 3;
          }
          else {
            iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"open-ascii");
            if ((iVar3 == 0) ||
               (iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"open-19970715-ascii"),
               iVar3 == 0)) {
              param_1 = param_1 & 0xff00 | 4;
            }
            else {
              iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"open-ms");
              if (((iVar3 == 0) ||
                  (iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"open-19970715-ms"),
                  iVar3 == 0)) ||
                 (iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"cp932"), iVar3 == 0)) {
                param_1 = param_1 & 0xff00 | 6;
              }
              else {
                iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"jdk1.1.7");
                if (iVar3 == 0) {
                  param_1 = param_1 & 0xff00 | 5;
                }
                else {
                  iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"nec-vdc");
                  if (iVar3 == 0) {
                    param_1 = param_1 | 0x100;
                  }
                  else {
                    iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"ibm-vdc");
                    if (iVar3 == 0) {
                      param_1 = param_1 | 0x400;
                    }
                    else {
                      iVar3 = qstricmp(local_34 + *(int *)(local_34 + 0xc),"udc");
                      if (iVar3 == 0) {
                        param_1 = param_1 | 0x200;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      FUN_414d7bbc(&local_34);
    }
  }
  switch(param_1 & 0xff) {
  case 1:
    puVar4 = operator_new(8);
    puVar4[1] = param_1;
    ppuVar5 = &PTR_LAB_415bf65c_1_41785954;
    break;
  case 2:
    puVar4 = operator_new(8);
    puVar4[1] = param_1;
    goto LAB_415bf420;
  case 3:
    puVar4 = operator_new(8);
    puVar4[1] = param_1;
    ppuVar5 = &PTR_LAB_415bf658_1_417861b4;
    break;
  case 4:
    puVar4 = operator_new(8);
    puVar4[1] = param_1;
    ppuVar5 = &PTR_LAB_415bf656_1_417861e4;
    break;
  case 5:
    puVar4 = operator_new(8);
    puVar4[1] = param_1;
    ppuVar5 = &PTR_LAB_415bf654_1_41786214;
    break;
  case 6:
    puVar4 = operator_new(8);
    puVar4[1] = param_1;
    ppuVar5 = &PTR_LAB_415bf652_1_41786244;
    break;
  default:
    puVar4 = operator_new(8);
    puVar4[1] = param_1;
LAB_415bf420:
    ppuVar5 = &PTR_LAB_415bf65a_1_41786184;
  }
  *puVar4 = ppuVar5;
  FUN_414d7bbc((QByteArray *)&local_38);
  return puVar4;
}
